/*
 * XREFs of sub_1801F1960 @ 0x1801F1960
 * Callers:
 *     sub_18015B380 @ 0x18015B380 (sub_18015B380.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E218C @ 0x1801E218C (sub_1801E218C.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1801F1960(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 264));
  sub_180008184((__int64 *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 248));
  sub_1801E218C((__int64 *)(a1 + 208));
  sub_1800CE624((__int64 *)(a1 + 192));
  sub_18001D258((__int64 *)(a1 + 144));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
