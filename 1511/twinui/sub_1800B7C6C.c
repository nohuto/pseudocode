/*
 * XREFs of sub_1800B7C6C @ 0x1800B7C6C
 * Callers:
 *     sub_1800569A0 @ 0x1800569A0 (sub_1800569A0.c)
 *     sub_1800B7F80 @ 0x1800B7F80 (sub_1800B7F80.c)
 *     sub_1801DCC40 @ 0x1801DCC40 (sub_1801DCC40.c)
 *     sub_180204D80 @ 0x180204D80 (sub_180204D80.c)
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180204EBC @ 0x180204EBC (sub_180204EBC.c)
 */

__int64 __fastcall sub_1800B7C6C(__int64 a1, const WCHAR *a2)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // rbx
  char v5; // di
  __int64 result; // rax
  const WCHAR **v8; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v9[0] = 0LL;
  v2 = (_QWORD *)(a1 + 152);
  v3 = 0LL;
  v9[1] = a2;
  v4 = 0LL;
  v5 = 1;
  v10 = 1;
  if ( *(_QWORD *)(a1 + 160) )
  {
    while ( 1 )
    {
      v8 = (const WCHAR **)(*(_QWORD *)(*v2 + 8 * v4) + 40LL);
      if ( *(_QWORD *)(*v2 + 8 * v4) != -40LL && a2 && *v8 && sub_18004C4A8(v8, a2, -1) == 2 )
        break;
      if ( (unsigned __int64)++v4 >= v2[1] )
        goto LABEL_2;
    }
    v3 = v4;
  }
  else
  {
LABEL_2:
    v5 = 0;
  }
  result = sub_1800CA7D0(v9);
  if ( v5 )
    return sub_180204EBC(v2, v3);
  return result;
}
