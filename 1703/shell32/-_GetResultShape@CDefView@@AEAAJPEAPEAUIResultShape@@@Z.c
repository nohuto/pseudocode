/*
 * XREFs of ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x18004112C
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180040C44 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18003E57C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetResultShape(CDefView *this, struct IResultShape **a2)
{
  unsigned int v4; // edi

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (CDefView::_GetViewFlags((__int64)this) & 0x1000) != 0 )
  {
    if ( !*((_QWORD *)this + 179) )
      return v4;
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IResultShape **))this + 179))(
                           *((_QWORD *)this + 179),
                           &GUID_6bc63938_8254_4965_9680_565933185060,
                           a2);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 163)
                                                                                           + 264LL))(
                           *((_QWORD *)this + 163),
                           &GUID_6bc63938_8254_4965_9680_565933185060,
                           a2);
  }
}
