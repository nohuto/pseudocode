/*
 * XREFs of sub_18020039C @ 0x18020039C
 * Callers:
 *     sub_1801FEC10 @ 0x1801FEC10 (sub_1801FEC10.c)
 *     sub_1801FECB0 @ 0x1801FECB0 (sub_1801FECB0.c)
 *     sub_1801FED00 @ 0x1801FED00 (sub_1801FED00.c)
 *     sub_1801FEDF0 @ 0x1801FEDF0 (sub_1801FEDF0.c)
 *     sub_1801FEE90 @ 0x1801FEE90 (sub_1801FEE90.c)
 *     sub_1801FEF90 @ 0x1801FEF90 (sub_1801FEF90.c)
 * Callees:
 *     sub_1801FBD08 @ 0x1801FBD08 (sub_1801FBD08.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_1801FF690 @ 0x1801FF690 (sub_1801FF690.c)
 */

__int64 __fastcall sub_18020039C(__int64 a1)
{
  __int64 v1; // rbx
  PCWSTR StringRawBuffer; // rax
  int v4; // ebx

  v1 = *(_QWORD *)(a1 + 64);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 72), 0LL);
  v4 = sub_1801FF690(v1, (__int64)StringRawBuffer);
  if ( v4 == -2147418113 )
    sub_1801FE354(0x8000FFFF, 0LL, 0x2BC7u);
  if ( v4 >= 0 )
    return (unsigned int)sub_1801FBD08(*(_QWORD *)(a1 + 64));
  return (unsigned int)v4;
}
