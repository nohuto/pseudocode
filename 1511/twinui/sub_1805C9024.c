/*
 * XREFs of sub_1805C9024 @ 0x1805C9024
 * Callers:
 *     sub_1805BE660 @ 0x1805BE660 (sub_1805BE660.c)
 * Callees:
 *     sub_1805C90C8 @ 0x1805C90C8 (sub_1805C90C8.c)
 */

__int64 __fastcall sub_1805C9024(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // r9d
  int v6; // ebp
  int v7; // edi
  __int64 result; // rax
  __int64 v9; // rbx
  _BYTE v10[4]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+34h] [rbp-14h]
  int v12; // [rsp+3Ch] [rbp-Ch]

  v4 = a2;
  v6 = 0;
  v7 = 0;
  result = *(_QWORD *)(a1 + 48) == 0LL ? 0x80004005 : 0;
  v9 = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    while ( (int)result >= 0 )
    {
      v11 = 0;
      v12 = 0;
      result = sub_1805C90C8(a1, v9, 0, v4, (__int64)v10);
      if ( v12 - v11 > v6 )
      {
        v6 = v12 - v11;
        v7 = v9;
      }
      if ( (unsigned __int64)++v9 >= *(_QWORD *)(a1 + 48) )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    if ( (int)result >= 0 )
      *a3 = v7;
  }
  return result;
}
