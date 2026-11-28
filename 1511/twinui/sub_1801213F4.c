/*
 * XREFs of sub_1801213F4 @ 0x1801213F4
 * Callers:
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18054C90C @ 0x18054C90C (sub_18054C90C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1801213F4(__int64 a1, unsigned __int64 a2, IMalloc *a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v5; // esi
  unsigned __int64 v6; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  void *v10; // r13
  unsigned __int64 v11; // r14
  char *v12; // r12
  unsigned __int64 v13; // r13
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
      v8 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v8 = v6 + 4096;
      v9 = v8;
      if ( a2 > v8 )
        v9 = a2;
      if ( v9 <= 0xFFFFFFFE )
      {
        v3 = v8;
        if ( a2 > v8 )
          v3 = a2;
      }
      v10 = *(void **)a1;
      if ( is_mul_ok(v3, 8uLL) )
      {
        v11 = 0LL;
        if ( v10 )
        {
          if ( CoGetMalloc(1u, &v15) >= 0 )
          {
            v11 = ((__int64 (__fastcall *)(LPMALLOC, void *))v15->GetSize)(v15, v10);
            ((void (__fastcall *)(LPMALLOC))v15->Release)(v15);
          }
          if ( 8 * v3 < v11 )
            v11 = 8 * v3;
        }
        v12 = (char *)CoTaskMemRealloc(v10, 8 * v3);
        if ( v12 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v13 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v12);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            if ( v13 > v11 )
              memset(&v12[v11], 0, v13 - v11);
          }
          *(_QWORD *)(a1 + 24) = v3;
          *(_QWORD *)a1 = v12;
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
