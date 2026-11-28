/*
 * XREFs of sub_1C0022058 @ 0x1C0022058
 * Callers:
 *     sub_1C0005130 @ 0x1C0005130 (sub_1C0005130.c)
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0022058(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v3 = 846547788;
    *(_QWORD *)(v3 + 8) = a2;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  return KeWaitForSingleObject((PVOID)(v2 + 1608), Executive, 0, 0, 0LL);
}
