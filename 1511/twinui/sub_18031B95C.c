/*
 * XREFs of sub_18031B95C @ 0x18031B95C
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_1803213A4 @ 0x1803213A4 (sub_1803213A4.c)
 *     sub_18032180C @ 0x18032180C (sub_18032180C.c)
 *     sub_1803218E0 @ 0x1803218E0 (sub_1803218E0.c)
 *     sub_180321E0C @ 0x180321E0C (sub_180321E0C.c)
 *     sub_180326248 @ 0x180326248 (sub_180326248.c)
 *     sub_18033CBE0 @ 0x18033CBE0 (sub_18033CBE0.c)
 */

__int64 __fastcall sub_18031B95C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = 2 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL);
  if ( sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL)) + 232LL)) )
  {
    sub_180321E0C(*(_QWORD *)(a1 + 8 * v2));
  }
  else if ( sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 8 * v2) + 216LL))
         && *(_DWORD *)(sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 8 * v2) + 216LL)) + 216) )
  {
    sub_18032180C(*(_QWORD *)(a1 + 8 * v2));
    sub_1803213A4(*(_QWORD *)(a1 + 8 * v2));
  }
  sub_18033CBE0(a1 + 1024, *(_DWORD *)(a1 + 1016) != 0 ? 4 : 2);
  sub_1803218E0(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)));
  sub_180326248(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL);
  sub_180326248(*(_QWORD *)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL)) + 344LL);
  *(_DWORD *)(a1 + 1020) = *(_DWORD *)(a1 + 1016);
  result = 0LL;
  *(_BYTE *)(a1 + 1348) = 0;
  return result;
}
