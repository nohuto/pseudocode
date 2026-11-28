/*
 * XREFs of sub_1802C9674 @ 0x1802C9674
 * Callers:
 *     sub_1803518D0 @ 0x1803518D0 (sub_1803518D0.c)
 *     sub_180398E98 @ 0x180398E98 (sub_180398E98.c)
 * Callees:
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 */

__int64 (__fastcall **__fastcall sub_1802C9674(__int64 a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1802CA1DC(a1 + 32);
  result = off_18061D508;
  *(_DWORD *)(a1 + 28) = -1073741823;
  *(_QWORD *)a1 = off_18061D508;
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
