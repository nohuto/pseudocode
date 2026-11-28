/*
 * XREFs of StateObjectListClear @ 0x180055950
 * Callers:
 *     KeyStateListDestroy @ 0x1800554B0 (KeyStateListDestroy.c)
 *     EnumTableClear @ 0x180055874 (EnumTableClear.c)
 * Callees:
 *     StateObjectListRemove @ 0x1800559A4 (StateObjectListRemove.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall StateObjectListClear(__int64 a1, void (__fastcall *a2)(__int64))
{
  __int64 v4; // rdx
  __int64 v5; // rbx

  while ( 1 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( !v4 )
      break;
    v5 = StateObjectListRemove(a1, *(_QWORD *)(v4 + 16));
    a2(v5);
  }
}
