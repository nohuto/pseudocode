/*
 * XREFs of ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18015A374
 * Callers:
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180159190 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_DWORD *)this + 200) & 0x101) != 0 )
  {
    v5 = 1;
    *a2 = *(struct tagPOINT *)((char *)this + 688);
  }
  else
  {
    v4 = *((_QWORD *)this + 152);
    v5 = 0;
    if ( v4 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 224LL))(v4, v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, struct tagPOINT *))(**((_QWORD **)this + 152) + 216LL))(
        *((_QWORD *)this + 152),
        v7,
        a2);
      SafeRelease<IShellItemArray>(v7);
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v5;
}
