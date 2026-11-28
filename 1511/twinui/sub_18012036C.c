/*
 * XREFs of sub_18012036C @ 0x18012036C
 * Callers:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18012036C(__int64 a1, unsigned __int64 a2, IMalloc *a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v5; // esi
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  void *v9; // r13
  unsigned __int64 v10; // r14
  char *v11; // r12
  unsigned __int64 v12; // r13
  LPMALLOC ppMalloc; // [rsp+68h] [rbp+10h] BYREF
  LPMALLOC v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v9 = *(void **)a1;
      if ( is_mul_ok(v3, 0x20uLL) )
      {
        v10 = 0LL;
        if ( v9 )
        {
          if ( CoGetMalloc(1u, &v15) >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(LPMALLOC, void *))v15->GetSize)(v15, v9);
            ((void (__fastcall *)(LPMALLOC))v15->Release)(v15);
          }
          if ( 32 * v3 < v10 )
            v10 = 32 * v3;
        }
        v11 = (char *)CoTaskMemRealloc(v9, 32 * v3);
        if ( v11 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v11);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            if ( v12 > v10 )
              memset(&v11[v10], 0, v12 - v10);
          }
          *(_QWORD *)(a1 + 24) = v3;
          *(_QWORD *)a1 = v11;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v5;
}
