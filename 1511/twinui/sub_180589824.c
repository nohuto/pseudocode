/*
 * XREFs of sub_180589824 @ 0x180589824
 * Callers:
 *     sub_180587780 @ 0x180587780 (sub_180587780.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180588AC8 @ 0x180588AC8 (sub_180588AC8.c)
 */

__int64 __fastcall sub_180589824(__int64 a1, int a2, char a3, __int64 a4, __int64 a5)
{
  int i; // esi
  unsigned int v8; // edi
  unsigned int v9; // ebp
  size_t v10; // rax
  _DWORD *v11; // r15
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r9
  bool v15; // al
  int v16; // r9d
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = a1;
  i = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 80LL))(a4, &v18);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v18 + 64LL))(
          v18,
          a5,
          &unk_1806AB490,
          0LL,
          0LL,
          0LL,
          0);
    if ( i >= 0 )
    {
      v8 = 24 * a2 / 0x64u;
      v9 = v8 * v8;
      v10 = 4LL * v8 * v8;
      if ( !is_mul_ok(v8 * v8, 4uLL) )
        v10 = -1LL;
      v11 = operator new(v10, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v11 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v18 + 56LL))(
                v18,
                0LL,
                4 * v8,
                4 * v9,
                v11);
        v14 = 0LL;
        for ( i = v12; i >= 0; v14 = (unsigned int)(v16 + 1) )
        {
          if ( (unsigned int)v14 >= v9 )
            break;
          v15 = sub_180588AC8(v13, v11[v14], a3);
          v13 = 2147942487LL;
          if ( !v15 )
            i = -2147024809;
        }
        operator delete(v11);
      }
      else
      {
        i = -2147024882;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)i;
}
