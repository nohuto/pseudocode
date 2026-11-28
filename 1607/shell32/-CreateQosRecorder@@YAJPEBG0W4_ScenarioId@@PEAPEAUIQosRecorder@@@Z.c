/*
 * XREFs of ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460F44
 * Callers:
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x18040DD50 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?CreateQosRecorder@@YAJPEAUIShellItem@@W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460E9C (-CreateQosRecorder@@YAJPEAUIShellItem@@W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1804632D4 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCQosRecorder@@UIQosRecorder@@AEAPEBGAEAPEBGAEAW4_ScenarioId@@@Details@WRL@Microsoft@@YAJPEAPEAUIQosRecorder@@AEAPEBG1AEAW4_ScenarioId@@@Z @ 0x180460314 (--$MakeAndInitialize@VCQosRecorder@@UIQosRecorder@@AEAPEBGAEAPEBGAEAW4_ScenarioId@@@Details@WRL@.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18052D274 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18052D2F8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CreateQosRecorder(const WCHAR *a1, __int64 a2, int a3, void **a4)
{
  int CallerProcessImageName; // edi
  unsigned int *v7; // r8
  unsigned __int16 **v8; // rdx
  __int64 v9; // rbx
  LPWSTR ExtensionW; // rax
  LPWSTR FileNameW; // rax
  DWORD dwSize[2]; // [rsp+20h] [rbp-E0h] BYREF
  const WCHAR *v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+40h] [rbp-C0h]
  _BYTE FileInformation[28]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v19; // [rsp+64h] [rbp-9Ch]
  unsigned int v20; // [rsp+68h] [rbp-98h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+2D0h] [rbp+1D0h] BYREF

  v22 = a3;
  v14 = a1;
  *(_QWORD *)dwSize = a2;
  *a4 = 0LL;
  CallerProcessImageName = Microsoft::WRL::Details::MakeAndInitialize<CQosRecorder,IQosRecorder,unsigned short const * &,unsigned short const * &,enum _ScenarioId &>(
                             a4,
                             (__int64 *)&v14,
                             (__int64 *)dwSize,
                             &v22);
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
    memset_0(pszPath, 0, 0x208uLL);
    dwSize[0] = 260;
    CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(pszPath, dwSize, v7);
    if ( CallerProcessImageName >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v15, v8);
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*a4 + 40LL))(*a4, v20);
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*a4 + 40LL))(*a4, v19);
      v9 = *(_QWORD *)*a4;
      ExtensionW = PathFindExtensionW(a1);
      (*(void (__fastcall **)(void *, LPWSTR))(v9 + 48))(*a4, ExtensionW);
      FileNameW = PathFindFileNameW(pszPath);
      (*(void (__fastcall **)(void *, LPWSTR))(*(_QWORD *)*a4 + 48LL))(*a4, FileNameW);
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)*a4 + 48LL))(*a4, v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  return (unsigned int)CallerProcessImageName;
}
