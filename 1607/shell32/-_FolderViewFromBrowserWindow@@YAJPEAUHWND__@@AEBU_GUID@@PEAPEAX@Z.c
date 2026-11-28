/*
 * XREFs of ?_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803094A8
 * Callers:
 *     SHShellFolderView_Message @ 0x180309900 (SHShellFolderView_Message.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _FolderViewFromBrowserWindow(HWND a1, const struct _GUID *a2, void **a3)
{
  unsigned int v4; // ebx
  LRESULT v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    if ( a1 != HWND_BROADCAST )
    {
      v5 = SendMessageW(a1, 0x407u, 0LL, 0LL);
      if ( (v5 & 0xFFFFFFFFFFFF0000uLL) != 0
        && (*(int (__fastcall **)(LRESULT, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, &v7) >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
               v7,
               &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
               a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  return v4;
}
