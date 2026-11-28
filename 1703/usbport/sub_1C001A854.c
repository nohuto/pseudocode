/*
 * XREFs of sub_1C001A854 @ 0x1C001A854
 * Callers:
 *     sub_1C0003EAC @ 0x1C0003EAC (sub_1C0003EAC.c)
 *     sub_1C001A658 @ 0x1C001A658 (sub_1C001A658.c)
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1C001A854(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v3 = 759976013;
    *(_QWORD *)(v3 + 8) = *(_QWORD *)(a1 + 1112);
    v4 = *(_QWORD *)(a1 + 1104);
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_QWORD *)(v3 + 16) = v4;
  }
  return KeReleaseSemaphore((PRKSEMAPHORE)(a1 + 1640), 16, 1, 0);
}
