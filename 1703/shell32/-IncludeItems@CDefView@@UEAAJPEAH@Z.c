/*
 * XREFs of ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x180017520
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x1800A2428 (-DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IncludeItems(CDefView *this, int *a2)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 3;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 47);
  v5 = 0;
  v7 = 0LL;
  if ( (**v4)(v4, &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &v7) >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, a2);
  if ( !(unsigned int)DoesTopViewSupportNewFolders(*((struct IShellItem **)this + 71)) )
    *a2 &= ~2u;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v5;
}
