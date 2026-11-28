/*
 * XREFs of ?SetClipboard@CDefView@@UEAAJH@Z @ 0x1801590E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetClipboard(CDefView *this, int a2)
{
  __int64 v4; // rcx
  HWND v5; // rax

  if ( a2 && (*((_BYTE *)this + 776) & 8) == 0 )
  {
    v4 = *((_QWORD *)this + 149);
    if ( v4 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 352LL))(v4, 1LL) )
      *((_DWORD *)this + 194) |= 4u;
    if ( (*((_BYTE *)this + 776) & 4) != 0 )
    {
      v5 = SetClipboardViewer(*((HWND *)this + 76));
      *((_DWORD *)this + 194) |= 8u;
      *((_QWORD *)this + 101) = v5;
    }
  }
  return 0LL;
}
