/*
 * XREFs of ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800B72C8
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800905C4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x180582B08 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_GetProfilePath@@YAJPEAG@Z @ 0x1800B73BC (-s_GetProfilePath@@YAJPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetProfile(char a1, struct ICachedPrivateProfile **a2)
{
  signed int ProfilePath; // esi
  HANDLE FileW; // rax
  __int64 v7; // rdi
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  ProfilePath = s_GetProfilePath(FileName);
  if ( ProfilePath >= 0 )
  {
    if ( a1 )
    {
      FileW = CreateFileW(FileName, 0x40000000u, 0, 0LL, 2u, 2u, 0LL);
      if ( FileW == (HANDLE)-1LL )
        ProfilePath = ResultFromKnownLastError();
      else
        CloseHandle(FileW);
    }
    if ( ProfilePath >= 0 )
    {
      ProfilePath = CoCreateInstance(
                      &CLSID_PrivateProfile,
                      0LL,
                      1u,
                      &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
                      (LPVOID *)SecuritySet);
      if ( ProfilePath >= 0 )
      {
        ProfilePath = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                        *(_QWORD *)SecuritySet,
                        FileName,
                        0LL);
        if ( ProfilePath >= 0 )
        {
          v7 = *(_QWORD *)SecuritySet;
          *a2 = *(struct ICachedPrivateProfile **)SecuritySet;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
  }
  return (unsigned int)ProfilePath;
}
