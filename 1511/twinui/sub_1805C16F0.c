/*
 * XREFs of sub_1805C16F0 @ 0x1805C16F0
 * Callers:
 *     sub_1801712B0 @ 0x1801712B0 (sub_1801712B0.c)
 * Callees:
 *     sub_1805C501C @ 0x1805C501C (sub_1805C501C.c)
 */

_QWORD *__fastcall sub_1805C16F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  _QWORD *v4; // r11
  char v5; // r9
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1805C501C(a1 + 108, &v7, a3);
  if ( v5 )
  {
    LODWORD(v7) = *(_DWORD *)(v3 + 112) + v7;
    HIDWORD(v7) += *(_DWORD *)(v3 + 116);
  }
  *v4 = v7;
  return v4;
}
