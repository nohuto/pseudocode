/*
 * XREFs of AppContainerRegisterSid @ 0x180078970
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18001E5C8 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 */

__int64 __fastcall AppContainerRegisterSid(void *a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v5; // ebx
  __int64 v7; // rdx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 || !a3 )
    return 2147942487LL;
  v5 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v9);
  if ( v5 < 0 )
  {
    v7 = 85LL;
  }
  else
  {
    v5 = Common::String::InitializeCommonString(a3, (struct Common::COMMON_STRING *)v8);
    if ( v5 >= 0 )
      return AppContainerRegistration::RegisterSid(
               a1,
               (const struct Common::COMMON_STRING *)v9,
               (const struct Common::COMMON_STRING *)v8);
    v7 = 86LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v5,
    v8[0]);
  return (unsigned int)v5;
}
