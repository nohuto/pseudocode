/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001C39C
 * Callers:
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 *     AppContainerLookupDisplayNameMrtReference @ 0x18001C240 (AppContainerLookupDisplayNameMrtReference.c)
 *     AppContainerLookupMoniker @ 0x18001C300 (AppContainerLookupMoniker.c)
 * Callees:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C434 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004DC44 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        const struct _GUID *a1,
        void *const a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct Common::StringBuffer *a5)
{
  int v7; // eax
  int StringValue; // ebx
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+30h] [rbp-28h]
  HKEY hKey[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey[0] = 0LL;
  v7 = AppContainerRegistration::OpenAppContainerKey(a1, a2, (struct Common::RegistryKey *)hKey);
  StringValue = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7,
      v10);
  }
  else
  {
    StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)hKey, a3, a4, a5, 0LL);
    if ( StringValue < 0 )
    {
      v11 = a4;
      wil::details::in1diag3::Return_HrMsg_NoOriginate(
        retaddr,
        (void *)0xFC,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)StringValue,
        (int)"Name %ws len %u",
        (const char *)a3,
        v11);
    }
    else
    {
      StringValue = 0;
    }
  }
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return (unsigned int)StringValue;
}
