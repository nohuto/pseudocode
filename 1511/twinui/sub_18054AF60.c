/*
 * XREFs of sub_18054AF60 @ 0x18054AF60
 * Callers:
 *     sub_1802061B4 @ 0x1802061B4 (sub_1802061B4.c)
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18054AE60 @ 0x18054AE60 (sub_18054AE60.c)
 */

void __fastcall sub_18054AF60(__int64 a1)
{
  void *v2; // rcx

  sub_18054AE60(a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v2 = *(void **)(a1 + 104);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 84) = 0;
  CoTaskMemFree(v2);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
}
