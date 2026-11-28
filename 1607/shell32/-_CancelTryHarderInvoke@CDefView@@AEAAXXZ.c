/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800B4018
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x1800B2770 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B9C60 (--1CDefView@@EEAA@XZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x180283F90 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 1024);
  v2 = *((_QWORD *)this + 128);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<IViewSettings>(v1);
  }
}
