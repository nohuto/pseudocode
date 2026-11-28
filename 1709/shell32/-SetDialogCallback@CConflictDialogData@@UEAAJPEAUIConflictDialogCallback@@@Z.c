/*
 * XREFs of ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x1803E84B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x18036A55C (WPP_SF_q.c)
 */

__int64 __fastcall CConflictDialogData::SetDialogCallback(CConflictDialogData *this, struct IUnknown *a2)
{
  CPublishedItemsService *v4; // rcx
  int v5; // ebx
  char *v6; // rdx
  int v7; // eax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x60u,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      (__int64)a2);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *((_BYTE *)this + 44) == 0 ? 0x8000000E : 0;
  if ( *((_BYTE *)this + 44) )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 10, a2);
    if ( *((_QWORD *)this + 10) )
      v6 = (char *)this + 16;
    else
      v6 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 88LL))(*((_QWORD *)this + 9), v6);
    v4 = WPP_GLOBAL_Control;
    v5 = v7;
  }
  if ( v5 < 0 && v4 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)v4 + 2), 0x61u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v5);
  return (unsigned int)v5;
}
