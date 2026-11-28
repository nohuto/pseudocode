/*
 * XREFs of sub_1804E1328 @ 0x1804E1328
 * Callers:
 *     sub_18016DCD0 @ 0x18016DCD0 (sub_18016DCD0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1804E1984 @ 0x1804E1984 (sub_1804E1984.c)
 */

__int64 __fastcall sub_1804E1328(__int64 a1, char a2)
{
  void **v2; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void **)(a1 + 104);
  sub_1804E1984(a1 + 104, &v6, **(_QWORD **)(a1 + 104), *(_QWORD *)(a1 + 104));
  operator delete(*v2);
  sub_1800CE624((__int64 *)(a1 + 96));
  sub_1800CA7D0((__int64 *)(a1 + 88));
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
