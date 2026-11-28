/*
 * XREFs of TxfAllocateViewIsoEntry @ 0x1C01DD4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfAllocateViewIsoEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  if ( a1->TableContext == (PVOID)(*(_QWORD *)(*(_QWORD *)a1->TableContext + 176LL) + 160LL) )
    a2 += 48;
  return ExAllocatePoolWithTag((POOL_TYPE)17, a2, 0x3066744Eu);
}
