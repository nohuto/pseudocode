/*
 * XREFs of ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180001CE8
 * Callers:
 *     AppContainerUnregisterSid @ 0x180001CD0 (AppContainerUnregisterSid.c)
 * Callees:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180001E74 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800030F0 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x180003128 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800031C8 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000FC18 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180020CCC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x180061980 (RegDeleteTreeW.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall AppContainerRegistration::UnregisterSid(void *const a1)
{
  HKEY v2; // rbx
  PSID v3; // rdi
  int EffectiveToken; // eax
  unsigned int v5; // esi
  int IsAppContainerToken; // eax
  int v7; // eax
  LSTATUS v8; // eax
  void *v9; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int AppContainerSidFromToken; // eax
  int v14; // eax
  __int64 v15; // rdx
  PSID Sid2; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-10h]
  int v19; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v21; // [rsp+70h] [rbp+30h] BYREF
  int v22; // [rsp+78h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp+48h] BYREF

  if ( !a1 )
    return 2147942487LL;
  TokenHandle = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  lpSubKey = 0LL;
  v17 = 0;
  v19 = 0;
  hKey = 0LL;
  Sid2 = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&TokenHandle);
  v5 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v11 = (unsigned int)EffectiveToken;
    v12 = 628LL;
LABEL_27:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v11,
      (int)Sid2);
    goto LABEL_11;
  }
  IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(TokenHandle, &v21);
  v5 = IsAppContainerToken;
  if ( IsAppContainerToken < 0 )
  {
    v11 = (unsigned int)IsAppContainerToken;
    v12 = 629LL;
    goto LABEL_27;
  }
  if ( !v21 )
    goto LABEL_5;
  AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(TokenHandle, &Sid2);
  v5 = AppContainerSidFromToken;
  if ( AppContainerSidFromToken < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27B,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken,
      (int)Sid2);
    v3 = Sid2;
    goto LABEL_11;
  }
  v3 = Sid2;
  v14 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(a1, Sid2, &v22);
  v5 = v14;
  if ( v14 < 0 )
  {
    v11 = (unsigned int)v14;
    v12 = 636LL;
    goto LABEL_27;
  }
  if ( !v22 )
  {
    v5 = -2147024809;
    goto LABEL_11;
  }
LABEL_5:
  v7 = AppContainerRegistration::OpenMappingsRegistryKey(v3, (struct Common::RegistryKey *)&hKey);
  v5 = v7;
  if ( v7 < 0 )
  {
    v15 = 644LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7,
      (int)Sid2);
    v2 = hKey;
    goto LABEL_11;
  }
  v7 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v17);
  v5 = v7;
  if ( v7 < 0 )
  {
    v15 = 646LL;
    goto LABEL_25;
  }
  v2 = hKey;
  v8 = RegDeleteTreeW(hKey, lpSubKey);
  v5 = v8;
  if ( v8 > 0 )
    v5 = (unsigned __int16)v8 | 0x80070000;
  if ( (v5 & 0x80000000) != 0 )
  {
    v11 = v5;
    v12 = 647LL;
    goto LABEL_27;
  }
  v5 = 0;
LABEL_11:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v17);
  Common::GlobalHeap::Free(v3);
  if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v2);
  Common::CloseHandleHelper((Common *)TokenHandle, v9);
  return v5;
}
