/*
 * XREFs of sub_18034A238 @ 0x18034A238
 * Callers:
 *     sub_180159098 @ 0x180159098 (sub_180159098.c)
 *     sub_1803493F8 @ 0x1803493F8 (sub_1803493F8.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 *     sub_1804A46B0 @ 0x1804A46B0 (sub_1804A46B0.c)
 *     sub_1804A5A70 @ 0x1804A5A70 (sub_1804A5A70.c)
 *     sub_1804AD3D8 @ 0x1804AD3D8 (sub_1804AD3D8.c)
 *     sub_18053CED4 @ 0x18053CED4 (sub_18053CED4.c)
 * Callees:
 *     sub_1802D529C @ 0x1802D529C (sub_1802D529C.c)
 *     sub_18034A868 @ 0x18034A868 (sub_18034A868.c)
 */

__int64 __fastcall sub_18034A238(_DWORD *a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int v8; // ebx
  int v9; // eax
  _QWORD *v10; // rsi
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( (*a1 & 0x10000000) == 0 && (*a1 & 0xFFFFFFF) == 2 )
      v8 = sub_18034A868(a1, v7);
    if ( v8 >= 0 )
    {
      if ( (*a1 & 0x10000000) != 0 )
      {
        v9 = sub_1802D529C((__int64)a1, v4, v7, &Src);
        v10 = Src;
        v8 = v9;
      }
      else
      {
        v8 = 0;
        v10 = &a1[2 * v4 + 2];
      }
      if ( v8 >= 0 )
      {
        memmove(v10 + 1, v10, 8LL * ((*a1 & 0xFFFFFFF) - (unsigned int)v4));
        *a1 ^= (v7 ^ *a1) & 0xFFFFFFF;
        if ( (*a1 & 0x20000000) != 0 )
          *v10 = 0LL;
        *a3 = v10;
      }
    }
  }
  return (unsigned int)v8;
}
