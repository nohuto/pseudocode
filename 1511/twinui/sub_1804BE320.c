/*
 * XREFs of sub_1804BE320 @ 0x1804BE320
 * Callers:
 *     sub_1804BB2D0 @ 0x1804BB2D0 (sub_1804BB2D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1804B98C4 @ 0x1804B98C4 (sub_1804B98C4.c)
 *     sub_1804B9B28 @ 0x1804B9B28 (sub_1804B9B28.c)
 *     sub_1804BD7E0 @ 0x1804BD7E0 (sub_1804BD7E0.c)
 *     sub_1804BDDE8 @ 0x1804BDDE8 (sub_1804BDDE8.c)
 *     sub_1804BE244 @ 0x1804BE244 (sub_1804BE244.c)
 *     sub_1804BED8C @ 0x1804BED8C (sub_1804BED8C.c)
 *     sub_1804BEDE0 @ 0x1804BEDE0 (sub_1804BEDE0.c)
 *     sub_180553DB4 @ 0x180553DB4 (sub_180553DB4.c)
 *     sub_1805763C4 @ 0x1805763C4 (sub_1805763C4.c)
 */

__int64 __fastcall sub_1804BE320(_QWORD *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  unsigned int v4; // edi
  int v5; // ebx
  void *ppv; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v8[136]; // [rsp+28h] [rbp-31h] BYREF
  __int64 v9; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v10; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B740);
  sub_1804BED8C(a1);
  v10 = 0LL;
  sub_180008184(&v10);
  v3 = 0;
  v4 = 0;
  v5 = sub_1804BDDE8(v2, &v10);
  while ( !v5 )
  {
    if ( v4 >= 0x14 )
      break;
    sub_1804B98C4(&ppv);
    v5 = sub_1805763C4(v10, v3, v8);
    if ( !v5 )
    {
      v9 = 0LL;
      sub_1800CA7D0(&v9);
      v9 = 0LL;
      v5 = sub_1804BEDE0(&ppv);
      if ( v5 >= 0 )
        v5 = sub_1804BE244(&ppv, (__int64)&stru_1805F6738, &v9);
      if ( v5 >= 0 )
      {
        if ( (unsigned int)sub_180553DB4(v9) )
        {
          v5 = sub_1804BD7E0(a1, (__int64)&ppv);
          if ( v5 >= 0 )
            ++v4;
        }
      }
      sub_1800CA7D0(&v9);
    }
    ++v3;
    sub_1804B9B28(&ppv);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659A80, v5);
  sub_180008184(&v10);
  return (unsigned int)v5;
}
