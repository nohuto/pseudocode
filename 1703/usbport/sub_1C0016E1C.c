/*
 * XREFs of sub_1C0016E1C @ 0x1C0016E1C
 * Callers:
 *     sub_1C0002450 @ 0x1C0002450 (sub_1C0002450.c)
 *     sub_1C000321C @ 0x1C000321C (sub_1C000321C.c)
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 *     sub_1C0020738 @ 0x1C0020738 (sub_1C0020738.c)
 *     sub_1C0021F28 @ 0x1C0021F28 (sub_1C0021F28.c)
 *     sub_1C0036A30 @ 0x1C0036A30 (sub_1C0036A30.c)
 *     sub_1C00395AC @ 0x1C00395AC (sub_1C00395AC.c)
 *     sub_1C003DE68 @ 0x1C003DE68 (sub_1C003DE68.c)
 *     sub_1C003DFE0 @ 0x1C003DFE0 (sub_1C003DFE0.c)
 *     sub_1C003EAD4 @ 0x1C003EAD4 (sub_1C003EAD4.c)
 * Callees:
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 */

void __fastcall sub_1C0016E1C(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  *(_QWORD *)(a2 + 56) = a5;
  *(_DWORD *)(a2 + 48) = a4;
  if ( a3 )
  {
    sub_1C0018BF0(*(_QWORD *)(a3 + 16), a2);
    sub_1C0018A80(*(_QWORD *)(a3 + 16), a3, 0LL);
  }
  IofCompleteRequest((PIRP)a2, 0);
}
