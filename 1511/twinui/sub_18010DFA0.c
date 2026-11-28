/*
 * XREFs of sub_18010DFA0 @ 0x18010DFA0
 * Callers:
 *     sub_18005FF10 @ 0x18005FF10 (sub_18005FF10.c)
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_1800C04F0 @ 0x1800C04F0 (sub_1800C04F0.c)
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800ED230 @ 0x1800ED230 (sub_1800ED230.c)
 *     sub_1800EDCD0 @ 0x1800EDCD0 (sub_1800EDCD0.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800EFD80 @ 0x1800EFD80 (sub_1800EFD80.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

__int64 __fastcall sub_18010DFA0(__int64 a1, char a2)
{
  __int64 v5; // rcx

  *(_QWORD *)(a1 + 56) = off_1805EF190;
  sub_1800A35D0(a1 + 56);
  sub_1800A4C7C((volatile signed __int32 **)(a1 + 368));
  sub_1800A3DF8(a1 + 200);
  if ( *(_BYTE *)(a1 + 184) )
  {
    free(*(void **)(a1 + 176));
    *(_BYTE *)(a1 + 184) = 0;
  }
  *(_QWORD *)(a1 + 176) = 0LL;
  if ( *(_DWORD *)(a1 + 112) == 1 )
  {
    v5 = *(_QWORD *)(a1 + 152);
    *(_DWORD *)(a1 + 112) = 2;
    sub_1801E5830(v5, a1 + 120);
  }
  *(_DWORD *)(a1 + 112) = 3;
  if ( *(_DWORD *)(a1 + 88) )
    sub_1800A4E84((__int64 **)(a1 + 64));
  sub_1800D9E60((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  WindowsDeleteString(*(HSTRING *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
