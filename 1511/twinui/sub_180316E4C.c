/*
 * XREFs of sub_180316E4C @ 0x180316E4C
 * Callers:
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18031832C @ 0x18031832C (sub_18031832C.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_180316E4C(__int64 a1, __int64 a2, char *a3)
{
  int v4; // ebx
  int v5; // r10d
  int v6; // r11d
  unsigned __int64 v7; // rcx
  _DWORD *v8; // rdx
  char v9; // al
  _DWORD *v11; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-40h]
  __int64 v13; // [rsp+50h] [rbp-38h]
  __int64 v14; // [rsp+58h] [rbp-30h]
  _DWORD v15[10]; // [rsp+60h] [rbp-28h] BYREF

  *a3 = 0;
  v11 = 0LL;
  v4 = sub_1805ABAD8(22LL, v15);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( v4 >= 0 )
  {
    v4 = sub_18031832C(v6, v5, 0, (unsigned int)&v11, 0LL, 0LL, 0LL);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      if ( v12 )
      {
        v8 = v11;
        v9 = 1;
        while ( *v8 != v15[0] )
        {
          ++v7;
          v8 += 8;
          if ( v7 >= v12 )
            goto LABEL_7;
        }
      }
      else
      {
LABEL_7:
        v9 = 0;
      }
      *a3 = v9;
    }
  }
  sub_1801E312C((__int64)&v11);
  return (unsigned int)v4;
}
