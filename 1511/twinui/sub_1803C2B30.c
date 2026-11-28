/*
 * XREFs of sub_1803C2B30 @ 0x1803C2B30
 * Callers:
 *     sub_1803C1CD4 @ 0x1803C1CD4 (sub_1803C1CD4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803C2210 @ 0x1803C2210 (sub_1803C2210.c)
 */

__int64 __fastcall sub_1803C2B30(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // rbp
  int v9; // edi
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // edx
  size_t v13; // rax
  void *v14; // rax
  __int64 v15; // rcx
  void *v16; // rbx
  int v17; // ecx
  void *v18; // rax
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v20 = a1;
  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  if ( !a2 && !a3 )
    return (unsigned int)-2147024809;
  v9 = 0;
  LODWORD(v20) = 0;
  if ( !a2 || (v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v20), v9 >= 0) )
  {
    v10 = 0;
    LODWORD(a5) = 0;
    if ( a3 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a3 + 24LL))(a3, &a5);
      v10 = (int)a5;
      v9 = v11;
    }
    if ( v9 >= 0 )
    {
      v12 = v10 + v20;
      if ( !(v10 + (_DWORD)v20) )
        return (unsigned int)-2147024809;
      v13 = 20LL * v12;
      if ( !is_mul_ok(v12, 0x14uLL) )
        v13 = -1LL;
      v14 = operator new(v13, (const struct std::nothrow_t *)&unk_1805F6980);
      v16 = v14;
      if ( v14 )
      {
        v9 = sub_1803C2210(v15, a2, v20, (__int64)v14);
        if ( v9 >= 0 )
        {
          v9 = sub_1803C2210(5LL * (unsigned int)v20, a3, (unsigned int)a5, (__int64)v16 + 20 * (unsigned int)v20);
          if ( v9 >= 0 )
          {
            v17 = v20;
            v18 = v16;
            v16 = 0LL;
            *a4 = v18;
            *v5 = (_DWORD)a5 + v17;
          }
        }
      }
      else
      {
        v9 = -2147024882;
      }
      operator delete[](v16);
    }
  }
  return (unsigned int)v9;
}
