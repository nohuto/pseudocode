/*
 * XREFs of sub_1802180F0 @ 0x1802180F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021E388 @ 0x18021E388 (sub_18021E388.c)
 */

void __fastcall sub_1802180F0(__int64 a1, __int64 a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  sub_18021E388(*(_QWORD *)(a1 + 16), a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
