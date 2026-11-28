/*
 * XREFs of ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180456204
 * Callers:
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803E8900 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?CreateQosRecorder@@YAJPEAUIShellItem@@W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x18045615C (-CreateQosRecorder@@YAJPEAUIShellItem@@W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180458750 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??$MakeAndInitialize@VCQosRecorder@@UIQosRecorder@@AEAPEBGAEAPEBGAEAW4_ScenarioId@@@Details@WRL@Microsoft@@YAJPEAPEAUIQosRecorder@@AEAPEBG1AEAW4_ScenarioId@@@Z @ 0x1804555DC (--$MakeAndInitialize@VCQosRecorder@@UIQosRecorder@@AEAPEBGAEAPEBGAEAW4_ScenarioId@@@Details@WRL@.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18055E96C (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18055E9F0 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CreateQosRecorder(const WCHAR *a1, __int64 a2, int a3, __int64 **a4)
{
  int CallerProcessImageName; // r14d
  unsigned int *v7; // r8
  unsigned __int16 **v8; // rdx
  __int64 v9; // rbx
  LPWSTR ExtensionW; // rax
  LPWSTR FileNameW; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h] BYREF
  const WCHAR *v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+40h] [rbp-C0h]
  _BYTE FileInformation[28]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v19; // [rsp+64h] [rbp-9Ch]
  unsigned int v20; // [rsp+68h] [rbp-98h]
  WCHAR pszPath; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[526]; // [rsp+72h] [rbp-8Eh] BYREF
  int v23; // [rsp+2E0h] [rbp+1E0h] BYREF

  v23 = a3;
  v14 = a1;
  *(_QWORD *)SecuritySet = a2;
  *a4 = 0LL;
  CallerProcessImageName = Microsoft::WRL::Details::MakeAndInitialize<CQosRecorder,IQosRecorder,unsigned short const * &,unsigned short const * &,enum _ScenarioId &>(
                             a4,
                             (__int64 *)&v14,
                             (__int64 *)SecuritySet,
                             &v23);
  if ( CallerProcessImageName >= 0 )
  {
    if ( !GetFileAttributesExW(a1, GetFileExInfoStandard, FileInformation) )
    {
      v20 = -1;
      v19 = -1;
    }
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    pszPath = 0;
    memset_0(v22, 0, 0x206uLL);
    SecuritySet[0] = 260;
    CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(&pszPath, (PDWORD)SecuritySet, v7);
    if ( CallerProcessImageName >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v15, v8);
      (*(void (__fastcall **)(__int64 *, _QWORD))(**a4 + 40))(*a4, v20);
      (*(void (__fastcall **)(__int64 *, _QWORD))(**a4 + 40))(*a4, v19);
      v9 = **a4;
      ExtensionW = PathFindExtensionW(a1);
      (*(void (__fastcall **)(__int64 *, LPWSTR))(v9 + 48))(*a4, ExtensionW);
      FileNameW = PathFindFileNameW(&pszPath);
      (*(void (__fastcall **)(__int64 *, LPWSTR))(**a4 + 48))(*a4, FileNameW);
      (*(void (__fastcall **)(__int64 *, __int64))(**a4 + 48))(*a4, v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  return (unsigned int)CallerProcessImageName;
}
