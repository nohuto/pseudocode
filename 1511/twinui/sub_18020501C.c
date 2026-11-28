/*
 * XREFs of sub_18020501C @ 0x18020501C
 * Callers:
 *     sub_1800569A0 @ 0x1800569A0 (sub_1800569A0.c)
 *     sub_180204D80 @ 0x180204D80 (sub_180204D80.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180203CB0 @ 0x180203CB0 (sub_180203CB0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18020501C(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 *v9; // rax
  __int64 *v10; // rdi
  __int64 *v11; // rbx
  int v12; // esi
  _QWORD *v13; // r14
  __int64 v14; // rdx
  __int64 **v15; // rdx

  v9 = (__int64 *)operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    *((_DWORD *)v9 + 8) = 0;
    v9[5] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 18) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 18) = a5;
    *((_DWORD *)v10 + 8) = a3;
    v12 = sub_1800C58B0((__int64)(v10 + 5), a4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      sub_1800CF278(v10 + 3, a2);
      v13 = (_QWORD *)(a1 + 152);
      v12 = 0;
      v14 = v13[1];
      if ( v14 != v13[3] || (v12 = sub_18051ECDC(v13, v14 + 1), v12 >= 0) )
      {
        v15 = (__int64 **)(*v13 + 8 * v13[1]++);
        if ( v15 )
        {
          v11 = 0LL;
          *v15 = v10;
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v11 )
  {
    sub_180203CB0((__int64)(v11 + 5));
    sub_180203CB0((__int64)v11);
    operator delete(v11);
  }
  return (unsigned int)v12;
}
