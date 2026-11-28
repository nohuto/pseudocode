/*
 * XREFs of AppContainerRegisterSid @ 0x18001BA70
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18001BB38 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18004D1C4 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegisterSid(void *a1, char *a2, char *a3)
{
  int v6; // esi
  int v8; // [rsp+20h] [rbp-48h]
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a1 && a2 && a3 )
  {
    v6 = Common::String::InitializeCommonString((unsigned __int16 *)a2, (struct Common::COMMON_STRING *)v10);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg_NoOriginate(
        retaddr,
        (void *)0x54,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (int)"Moniker %ws",
        a2);
      return (unsigned int)v6;
    }
    v6 = Common::String::InitializeCommonString((unsigned __int16 *)a3, (struct Common::COMMON_STRING *)v9);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg_NoOriginate(
        retaddr,
        (void *)0x55,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (int)"DispName %ws",
        a3);
      return (unsigned int)v6;
    }
    v6 = AppContainerRegistration::RegisterSid(
           a1,
           (const struct Common::COMMON_STRING *)v10,
           (const struct Common::COMMON_STRING *)v9);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg_NoOriginate(
        retaddr,
        (void *)0x57,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (int)"Moniker %ws DispName %ws",
        a2,
        a3);
      return (unsigned int)v6;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v8);
    return 2147942487LL;
  }
}
