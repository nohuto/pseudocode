/*
 * XREFs of sub_180319C00 @ 0x180319C00
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308CF4 @ 0x180308CF4 (sub_180308CF4.c)
 *     sub_180309198 @ 0x180309198 (sub_180309198.c)
 *     sub_18033A460 @ 0x18033A460 (sub_18033A460.c)
 */

void __fastcall sub_180319C00(__int64 a1, char a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // di
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 1367) != a2 )
  {
    *(_BYTE *)(a1 + 1367) = a2;
    if ( sub_18030546C(a1) )
    {
      v7 = a1;
      v3 = sub_18030546C(a1);
      sub_180309198(v3 + 192, (__int64)&v7);
      v7 = a1;
      v4 = sub_18030546C(a1);
      sub_180308CF4(v4 + 216, (__int64)&v7);
      v5 = *(_QWORD *)(a1 + 1040);
      v6 = *(_BYTE *)(a1 + 1367);
      if ( v5 )
      {
        if ( *(_QWORD *)(a1 + 1056) )
        {
          *(_BYTE *)(v5 + 379) = v6;
          sub_18033A460();
          *(_BYTE *)(*(_QWORD *)(a1 + 1056) + 379LL) = v6;
          sub_18033A460();
        }
      }
    }
  }
}
