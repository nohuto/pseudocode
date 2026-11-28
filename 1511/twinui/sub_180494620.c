/*
 * XREFs of sub_180494620 @ 0x180494620
 * Callers:
 *     sub_1804943A0 @ 0x1804943A0 (sub_1804943A0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 *     sub_18034D1F8 @ 0x18034D1F8 (sub_18034D1F8.c)
 *     sub_180494168 @ 0x180494168 (sub_180494168.c)
 *     sub_180494198 @ 0x180494198 (sub_180494198.c)
 */

__int64 __fastcall sub_180494620(__int64 a1, void *a2, __int64 *a3)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v7; // rax
  int v8; // esi
  _DWORD *v9; // rax
  __int64 v10; // rdi
  void **v11; // rbx
  __int64 v12; // rdx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  *a3 = 0LL;
  v3 = a1 + 32;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 && (v7 = sub_180341664(v4, *(_DWORD *)(v3 + 4), &v15), *(_DWORD *)v7 == 1) )
  {
    v8 = 0;
    *a3 = *(_QWORD *)(v7 + 16);
  }
  else
  {
    v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v10 = (__int64)v9;
    if ( v9 )
    {
      *(_QWORD *)v9 = 0LL;
      v9[2] = 0;
      v9[3] = 0;
      v9[4] = 0;
      v9[5] = 0;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = (void **)v10;
    v14 = v10;
    if ( v10 )
    {
      v8 = sub_180494198(v10, a2);
      if ( v8 >= 0 )
      {
        v8 = sub_18034D1F8(v3, v12, &v15, &v14);
        if ( v8 >= 0 )
        {
          v11 = 0LL;
          *a3 = v10;
        }
      }
    }
    else
    {
      v8 = -2147024882;
    }
    if ( v11 )
      sub_180494168(v11);
  }
  return (unsigned int)v8;
}
