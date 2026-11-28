/*
 * XREFs of sub_1801E5970 @ 0x1801E5970
 * Callers:
 *     sub_18015A9D0 @ 0x18015A9D0 (sub_18015A9D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1801E5970(__int64 a1, char a2)
{
  sub_1800CA7D0((__int64 *)(a1 + 160));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_180008184((__int64 *)(a1 + 136));
  *(_DWORD *)(a1 + 100) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
