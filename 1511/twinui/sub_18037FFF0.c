/*
 * XREFs of sub_18037FFF0 @ 0x18037FFF0
 * Callers:
 *     sub_180379D50 @ 0x180379D50 (sub_180379D50.c)
 *     sub_180379F70 @ 0x180379F70 (sub_180379F70.c)
 *     sub_18037A0D0 @ 0x18037A0D0 (sub_18037A0D0.c)
 *     sub_18037A3B0 @ 0x18037A3B0 (sub_18037A3B0.c)
 *     sub_18037A4A0 @ 0x18037A4A0 (sub_18037A4A0.c)
 *     sub_18037A590 @ 0x18037A590 (sub_18037A590.c)
 *     sub_18037A810 @ 0x18037A810 (sub_18037A810.c)
 *     sub_18037AB90 @ 0x18037AB90 (sub_18037AB90.c)
 *     sub_18037AD90 @ 0x18037AD90 (sub_18037AD90.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037C170 @ 0x18037C170 (sub_18037C170.c)
 *     sub_18037C370 @ 0x18037C370 (sub_18037C370.c)
 *     sub_18037C6C0 @ 0x18037C6C0 (sub_18037C6C0.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_18037E668 @ 0x18037E668 (sub_18037E668.c)
 *     sub_18037E7D0 @ 0x18037E7D0 (sub_18037E7D0.c)
 *     sub_18037E8D0 @ 0x18037E8D0 (sub_18037E8D0.c)
 *     sub_18037EA40 @ 0x18037EA40 (sub_18037EA40.c)
 *     sub_18037ED88 @ 0x18037ED88 (sub_18037ED88.c)
 *     sub_1803809F0 @ 0x1803809F0 (sub_1803809F0.c)
 *     sub_180380DD0 @ 0x180380DD0 (sub_180380DD0.c)
 *     sub_180380E70 @ 0x180380E70 (sub_180380E70.c)
 *     sub_180381000 @ 0x180381000 (sub_180381000.c)
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 *     sub_180381520 @ 0x180381520 (sub_180381520.c)
 *     sub_180381680 @ 0x180381680 (sub_180381680.c)
 *     sub_180381C60 @ 0x180381C60 (sub_180381C60.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 *     sub_180382A18 @ 0x180382A18 (sub_180382A18.c)
 *     sub_180382B4C @ 0x180382B4C (sub_180382B4C.c)
 *     sub_180382F2C @ 0x180382F2C (sub_180382F2C.c)
 *     sub_180383A9C @ 0x180383A9C (sub_180383A9C.c)
 *     sub_18038402C @ 0x18038402C (sub_18038402C.c)
 *     sub_18038434C @ 0x18038434C (sub_18038434C.c)
 *     sub_180388270 @ 0x180388270 (sub_180388270.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18037FF18 @ 0x18037FF18 (sub_18037FF18.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_18037FFF0(__int64 a1, wchar_t *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  *a3 = 0LL;
  sub_18037FF18(a1 + 40, a2, &v9);
  v6 = *(_QWORD *)(a1 + 32);
  v10 = 0LL;
  if ( v6 && (v7 = sub_1805BCCB0(v6, *(unsigned int *)(a1 + 20), &v9), *(_DWORD *)v7 == 1) )
  {
    sub_180006C98(&v10, (__int64 *)(v7 + 8));
    *a3 = v10;
    v10 = 0LL;
  }
  else
  {
    v5 = -2147319765;
  }
  sub_180008184(&v10);
  return v5;
}
