/*
 * XREFs of sub_1C00405FC @ 0x1C00405FC
 * Callers:
 *     sub_1C00070C0 @ 0x1C00070C0 (sub_1C00070C0.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00405FC(__int64 a1, __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x70627375u);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 4) = 0;
  }
}
