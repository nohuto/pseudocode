/*
 * XREFs of ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x180086FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x180086EC4 (-_PropagateOnViewChange@CDefView@@AEAAXKJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetAdvise(CDefView *this, int a2, int a3, struct IAdviseSink *a4)
{
  _QWORD *v7; // rsi

  if ( a2 != 1 )
    return 2147745899LL;
  if ( (a3 & 0xFFFFFFF9) != 0 )
    return 2147942487LL;
  v7 = (_QWORD *)((char *)this + 904);
  if ( a4 != *((struct IAdviseSink **)this + 113) )
  {
    SafeRelease<IShellItemArray>((__int64 *)this + 113);
    *v7 = a4;
    if ( a4 )
      ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
  }
  if ( *v7 )
  {
    *((_DWORD *)this + 228) = 1;
    *((_DWORD *)this + 229) = a3;
    if ( (a3 & 2) != 0 )
      CDefView::_PropagateOnViewChange((CDefView *)((char *)this - 80), 1);
  }
  else
  {
    *((_DWORD *)this + 229) = 0;
    *((_DWORD *)this + 228) = 0;
  }
  return 0LL;
}
