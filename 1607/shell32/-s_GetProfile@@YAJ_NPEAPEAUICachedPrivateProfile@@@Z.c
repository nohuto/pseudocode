/*
 * XREFs of ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x180069B74
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180067008 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18055ABE8 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?s_GetProfilePath@@YAJPEAG@Z @ 0x180069C4C (-s_GetProfilePath@@YAJPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_GetProfile(char a1, LPVOID *a2)
{
  HRESULT ProfilePath; // ebx
  HANDLE FileW; // rax
  __int64 v7; // rcx
  LPVOID v8; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-238h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  ProfilePath = s_GetProfilePath(FileName);
  if ( ProfilePath >= 0 )
  {
    if ( a1 )
    {
      FileW = CreateFileW(FileName, 0x40000000u, 0, 0LL, 2u, 2u, 0LL);
      if ( FileW == (HANDLE)-1LL )
        ProfilePath = ResultFromKnownLastError(v7);
      else
        CloseHandle(FileW);
    }
    if ( ProfilePath >= 0 )
    {
      ProfilePath = CoCreateInstance(&CLSID_PrivateProfile, 0LL, 1u, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, &ppv);
      if ( ProfilePath >= 0 )
      {
        ProfilePath = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, FileName, 0LL);
        if ( ProfilePath >= 0 )
        {
          v8 = ppv;
          *a2 = ppv;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 8LL))(v8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)ProfilePath;
}
