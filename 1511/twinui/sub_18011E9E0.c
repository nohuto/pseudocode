/*
 * XREFs of sub_18011E9E0 @ 0x18011E9E0
 * Callers:
 *     sub_18003A22C @ 0x18003A22C (sub_18003A22C.c)
 *     sub_18003A2E4 @ 0x18003A2E4 (sub_18003A2E4.c)
 *     sub_18003A39C @ 0x18003A39C (sub_18003A39C.c)
 *     sub_18011EB44 @ 0x18011EB44 (sub_18011EB44.c)
 *     sub_1803EA820 @ 0x1803EA820 (sub_1803EA820.c)
 * Callees:
 *     sub_1800B8D40 @ 0x1800B8D40 (sub_1800B8D40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18011E9E0(__int64 a1, unsigned __int64 a2, IMalloc *a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  void *v7; // rbx
  unsigned __int64 v8; // r12
  char *v9; // rbp
  unsigned __int64 v10; // r15
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+18h] BYREF

  ppMalloc = a3;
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
    v8 = sub_1800B8D40((__int64)v7);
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
