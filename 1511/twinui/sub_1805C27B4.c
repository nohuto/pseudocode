/*
 * XREFs of sub_1805C27B4 @ 0x1805C27B4
 * Callers:
 *     sub_1805BFCE0 @ 0x1805BFCE0 (sub_1805BFCE0.c)
 * Callees:
 *     sub_1805C03C8 @ 0x1805C03C8 (sub_1805C03C8.c)
 *     sub_1805C04F0 @ 0x1805C04F0 (sub_1805C04F0.c)
 *     sub_1805C114C @ 0x1805C114C (sub_1805C114C.c)
 */

__int64 sub_1805C27B4(__int64 a1, _DWORD *a2, _DWORD *a3, ...)
{
  int v6; // edi
  int v7; // esi
  int v8; // r9d
  __int128 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  va_list va1; // [rsp+90h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v6 = 0;
  v7 = 0;
  v8 = sub_1805C03C8(a1 + 64, (__int64 *)va);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    v8 = sub_1805C04F0(a1, v11, 0, 0LL, (__int64)&v10);
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 24) == 1 )
        v7 = DWORD2(v10);
      else
        v6 = v10;
      v8 = sub_1805C114C((_QWORD *)(a1 + 64), (__int64 *)va);
      if ( v8 >= 0 )
      {
        v10 = 0LL;
        v8 = sub_1805C04F0(a1, v11, 0, 0LL, (__int64)&v10);
        if ( v8 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 24) == 1 )
            v6 = v10;
          else
            v7 = DWORD2(v10);
          *a2 = v6;
          *a3 = v7 - 1;
        }
      }
    }
  }
  return (unsigned int)v8;
}
