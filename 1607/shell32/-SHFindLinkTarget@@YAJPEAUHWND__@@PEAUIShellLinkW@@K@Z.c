/*
 * XREFs of ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x18048CFF4
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048D910 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHOpenFolderAndSelectItems @ 0x180317D50 (SHOpenFolderAndSelectItems.c)
 */

__int64 __fastcall SHFindLinkTarget(HWND a1, struct IShellLinkW *a2)
{
  HRESULT v3; // ebx
  LPCITEMIDLIST pidlFolder; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))a2->lpVtbl->Resolve)(a2, a1, 0LL);
  if ( !v3 )
  {
    v3 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPCITEMIDLIST *))a2->lpVtbl->GetIDList)(a2, &pidlFolder);
    if ( pidlFolder )
    {
      v3 = SHOpenFolderAndSelectItems(pidlFolder, 0, 0LL, 0);
      CoTaskMemFree((LPVOID)pidlFolder);
    }
    if ( v3 >= 0 )
      return 0;
  }
  return (unsigned int)v3;
}
