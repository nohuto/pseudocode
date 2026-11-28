/*
 * XREFs of EQoSpCleanupNetPolicyBlocks @ 0x1C01532F4
 * Callers:
 *     EQoSCleanupPolicyTable @ 0x1C015154C (EQoSCleanupPolicyTable.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01550DC (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSpDeleteNetPolicyBlock @ 0x1C0153594 (EQoSpDeleteNetPolicyBlock.c)
 */

__int64 __fastcall EQoSpCleanupNetPolicyBlocks(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rbx
  _QWORD *v7; // rcx
  __int64 result; // rax

  v3 = (_QWORD *)(a1 + 40);
  v5 = *(_QWORD **)(a1 + 40);
  while ( v5 != v3 )
  {
    v7 = v5;
    v5 = (_QWORD *)*v5;
    if ( !a2 || a2 == v7[2] )
      result = EQoSpDeleteNetPolicyBlock(v7, a3);
  }
  return result;
}
