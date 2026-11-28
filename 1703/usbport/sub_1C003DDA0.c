/*
 * XREFs of sub_1C003DDA0 @ 0x1C003DDA0
 * Callers:
 *     sub_1C0007F60 @ 0x1C0007F60 (sub_1C0007F60.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

PLIST_ENTRY __fastcall sub_1C003DDA0(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_DWORD *)(v1 + 1328) |= 0x200u;
  return ExInterlockedInsertTailList((PLIST_ENTRY)&qword_1C004A660, (PLIST_ENTRY)(v1 + 5272), &SpinLock);
}
