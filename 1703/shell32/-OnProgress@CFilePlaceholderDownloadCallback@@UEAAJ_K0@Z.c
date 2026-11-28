/*
 * XREFs of ?OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z @ 0x1803C5220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AA734 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnProgress(
        CFilePlaceholderDownloadCallback *this,
        __int64 a2,
        __int64 a3)
{
  int v6; // edi
  void *v8; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
