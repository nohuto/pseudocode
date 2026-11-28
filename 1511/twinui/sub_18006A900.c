/*
 * XREFs of sub_18006A900 @ 0x18006A900
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 */

__int64 __fastcall sub_18006A900(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 192) != a2 )
  {
    v5 = a2;
    sub_180006B9C(&v5);
    v5 = *(_QWORD *)(a1 + 192);
    *(_QWORD *)(a1 + 192) = a2;
    return sub_1801357AC(&v5);
  }
  return result;
}
