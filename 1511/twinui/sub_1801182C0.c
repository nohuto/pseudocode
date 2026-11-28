/*
 * XREFs of sub_1801182C0 @ 0x1801182C0
 * Callers:
 *     sub_18009C840 @ 0x18009C840 (sub_18009C840.c)
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_18009E230 @ 0x18009E230 (sub_18009E230.c)
 *     sub_18009F384 @ 0x18009F384 (sub_18009F384.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1801182C0(__int64 a1, unsigned __int64 a2, IMalloc *a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  void *v7; // rbp
  unsigned __int64 v8; // r12
  char *v9; // rbp
  unsigned __int64 v10; // r15
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+58h] [rbp+10h] BYREF
  LPMALLOC v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  if ( a2 > 0xFFFFFFFE )
    return 2147942522LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( a2 <= v4 )
    return 0LL;
  v5 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
    return 2147942934LL;
  if ( v4 > 0x1000 )
    v5 = v4 + 4096;
  if ( a2 <= v5 )
    v6 = v5;
  else
    v6 = a2;
  if ( v6 > 0xFFFFFFFE )
  {
    v5 = 4294967294LL;
  }
  else if ( a2 > v5 )
  {
    v5 = a2;
  }
  v7 = *(void **)a1;
  if ( !is_mul_ok(v5, 8uLL) )
    return 2147942934LL;
  v8 = 0LL;
  if ( v7 )
  {
    if ( CoGetMalloc(1u, &v13) >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(LPMALLOC, void *))v13->GetSize)(v13, v7);
      ((void (__fastcall *)(LPMALLOC))v13->Release)(v13);
    }
    if ( 8 * v5 < v8 )
      v8 = 8 * v5;
  }
  v9 = (char *)CoTaskMemRealloc(v7, 8 * v5);
  if ( !v9 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v9);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v10 > v8 )
      memset(&v9[v8], 0, v10 - v8);
  }
  *(_QWORD *)(a1 + 24) = v5;
  result = 0LL;
  *(_QWORD *)a1 = v9;
  return result;
}
