/*
 * XREFs of AppContainerRegisterSid @ 0x180001DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800020AC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800228AC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

int __fastcall AppContainerRegisterSid(void *a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v8; // rdx
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 || !a3 )
    return -2147024809;
  v5 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 83LL;
  }
  else
  {
    v5 = Common::String::InitializeCommonString(a3, (struct Common::COMMON_STRING *)v9);
    v6 = v5;
    if ( v5 >= 0 )
      return AppContainerRegistration::RegisterSid(
               a1,
               (const struct Common::COMMON_STRING *)v10,
               (const struct Common::COMMON_STRING *)v9);
    v8 = 84LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v5,
    v9[0]);
  return v6;
}
