/*
 * XREFs of ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x180262A6C
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x180262BCC (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CKnownFoldersFilter::IsKnownFolderSetByPolicy(CKnownFoldersFilter *this, struct IKnownFolder *a2)
{
  int v2; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IKnownFolder *, unsigned int *))a2->lpVtbl->GetRedirectionCapabilities)(a2, &v4) < 0 )
    LOBYTE(v2) = 0;
  else
    return (v4 >> 8) & 1;
  return v2;
}
