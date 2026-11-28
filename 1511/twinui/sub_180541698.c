/*
 * XREFs of sub_180541698 @ 0x180541698
 * Callers:
 *     sub_180540CA0 @ 0x180540CA0 (sub_180540CA0.c)
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18053FF50 @ 0x18053FF50 (sub_18053FF50.c)
 *     sub_18053FFA8 @ 0x18053FFA8 (sub_18053FFA8.c)
 *     sub_18054019C @ 0x18054019C (sub_18054019C.c)
 *     sub_180540258 @ 0x180540258 (sub_180540258.c)
 *     sub_180540864 @ 0x180540864 (sub_180540864.c)
 */

__int64 __fastcall sub_180541698(_QWORD *a1, _DWORD *a2, const WCHAR *a3, bool *a4)
{
  int v8; // edi
  unsigned __int64 v9; // rbx
  const WCHAR **v10; // rbp
  bool v11; // zf
  const WCHAR **v12; // rax
  const WCHAR **v13; // rbx
  IMalloc_vtbl *v14; // r8
  __int64 v15; // rdx
  const WCHAR ***v16; // rdx
  const WCHAR **v18; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  v8 = 0;
  v9 = 0LL;
  if ( a1[15] )
  {
    v10 = v18;
    while ( v8 >= 0 )
    {
      v8 = -2147316575;
      if ( v9 < a1[15] )
      {
        v8 = 0;
        v10 = *(const WCHAR ***)(a1[14] + 8 * v9);
      }
      if ( v8 >= 0 && sub_18004C4A8(v10 + 4, a3, -1) == 2 )
      {
        v8 = sub_180540864((__int64)v10, a2, a4);
        if ( v8 < 0 )
          break;
        if ( !sub_18053FF50((__int64)v10) )
          sub_180540258(a1 + 14, v9);
        return (unsigned int)v8;
      }
      if ( ++v9 >= a1[15] )
        break;
    }
  }
  v11 = a2[2] == 1;
  *a4 = 1;
  if ( v11 )
  {
    v18 = 0LL;
    v12 = (const WCHAR **)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v13 = v12;
    if ( v12 )
    {
      *v12 = 0LL;
      v12[1] = 0LL;
      v12[2] = 0LL;
      v12[3] = 0LL;
      v12[4] = 0LL;
      v12[5] = 0LL;
      v12[6] = 0LL;
      *((_DWORD *)v12 + 14) = 0;
    }
    else
    {
      v13 = 0LL;
    }
    sub_18054019C(&v18);
    v18 = v13;
    if ( v13 )
    {
      v8 = sub_18053FFA8((__int64)v13, (const wchar_t *)a3, (__int64)a2);
      if ( v8 >= 0 )
      {
        v15 = a1[15];
        v8 = 0;
        if ( v15 != a1[17] || (v8 = sub_18051ECDC((__int64)(a1 + 14), v15 + 1, v14), v8 >= 0) )
        {
          v16 = (const WCHAR ***)(a1[14] + 8 * a1[15]++);
          if ( v16 )
            *v16 = v13;
        }
        if ( v8 >= 0 )
          v13 = 0LL;
        v18 = v13;
      }
    }
    else
    {
      v8 = -2147024882;
    }
    sub_18054019C(&v18);
  }
  return (unsigned int)v8;
}
