/*
 * XREFs of EQoSDissociateQoSProfile @ 0x1C014C59C
 * Callers:
 *     EQoSpCleanupScratchTable @ 0x1C01E32EC (EQoSpCleanupScratchTable.c)
 *     EQoSpCleanupUrlScratch @ 0x1C01E340C (EQoSpCleanupUrlScratch.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01E3480 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x1C00B1F58 (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSDissociateQoSProfile(_QWORD *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rax

  v1 = *a1;
  v2 = (_QWORD *)a1[1];
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (_QWORD *)*v2 != a1 )
    __fastfail(3u);
  *v2 = v1;
  *(_QWORD *)(v1 + 8) = v2;
  if ( _InterlockedDecrement((volatile signed __int32 *)a1 + 8) == 1 )
    EQoSCleanupQoSProfile((__int64 **)a1);
}
