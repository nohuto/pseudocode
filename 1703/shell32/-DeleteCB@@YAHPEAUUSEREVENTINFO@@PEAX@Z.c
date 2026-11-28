/*
 * XREFs of ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z @ 0x180334160
 * Callers:
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803342B0 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DeleteCB(_QWORD *p, void *pData)
{
  IUnknown *v3; // rbx

  if ( *p )
    v3 = 0LL;
  else
    v3 = (IUnknown *)p[3];
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  CZeroInitNew::operator delete(p);
  return 1LL;
}
