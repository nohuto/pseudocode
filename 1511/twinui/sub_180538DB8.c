/*
 * XREFs of sub_180538DB8 @ 0x180538DB8
 * Callers:
 *     sub_180537860 @ 0x180537860 (sub_180537860.c)
 *     sub_1805378B0 @ 0x1805378B0 (sub_1805378B0.c)
 *     sub_180538C10 @ 0x180538C10 (sub_180538C10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180538AC8 @ 0x180538AC8 (sub_180538AC8.c)
 */

int __fastcall sub_180538DB8(IRawElementProviderSimple *pProvider)
{
  _UNKNOWN **v1; // rax
  struct IRawElementProviderSimpleVtbl *lpVtbl; // r14
  unsigned __int64 v4; // rbp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v1 = &retaddr;
  if ( LODWORD(pProvider[6].lpVtbl) == 2 )
  {
    lpVtbl = pProvider[27].lpVtbl;
    v4 = 0LL;
    if ( lpVtbl )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&pProvider[26].lpVtbl->QueryInterface + v4) + 24LL))(*((_QWORD *)&pProvider[26].lpVtbl->QueryInterface + v4));
        ++v4;
      }
      while ( v4 < (unsigned __int64)lpVtbl );
    }
    sub_180538AC8((__int64)&pProvider[26]);
    LODWORD(pProvider[6].lpVtbl) = 1;
    UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildrenBulkRemoved, 0LL, 0);
    LODWORD(v1) = UiaRaiseAutomationEvent(pProvider, 20002);
  }
  return (int)v1;
}
