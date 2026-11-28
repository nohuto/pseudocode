/*
 * XREFs of ?OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z @ 0x180438510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180014C7C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnProgress(
        CFilePlaceholderDownloadCallback *this,
        __int64 a2,
        __int64 a3)
{
  int v6; // ebp
  void *v8; // [rsp+40h] [rbp-38h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  v6 = AgileGitPtr::CopyLocal(
         (CFilePlaceholderDownloadCallback *)((char *)this + 64),
         &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
         &v8);
  if ( v6 >= 0
    && (*(int (__fastcall **)(void *, __int64, __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v8 + 24LL))(
         v8,
         a2,
         a3,
         0LL,
         0,
         0,
         0) < 0 )
  {
    *((_BYTE *)this + 40) = 1;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
