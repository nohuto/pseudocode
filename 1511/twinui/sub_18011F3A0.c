/*
 * XREFs of sub_18011F3A0 @ 0x18011F3A0
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_180049E1C @ 0x180049E1C (sub_180049E1C.c)
 *     sub_1800671C0 @ 0x1800671C0 (sub_1800671C0.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_18008E6A0 @ 0x18008E6A0 (sub_18008E6A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18011F3A0(__int64 a1, unsigned __int64 a2, IMalloc *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v8; // rbp
  unsigned __int64 v9; // r15
  char *v10; // rbp
  unsigned __int64 v11; // r12
  __int64 result; // rax
  LPMALLOC v13; // [rsp+58h] [rbp+10h] BYREF
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+18h] BYREF

  ppMalloc = a3;
  v3 = 4294967294LL;
  if ( a2 > 0xFFFFFFFE )
    return 2147942522LL;
  v5 = *(_QWORD *)(a1 + 24);
  if ( a2 <= v5 )
    return 0LL;
  v6 = 2 * v5;
  if ( !is_mul_ok(v5, 2uLL) )
    return 2147942934LL;
  if ( v5 > 0x1000 )
    v6 = v5 + 4096;
  v7 = v6;
  if ( a2 > v6 )
    v7 = a2;
  if ( v7 <= 0xFFFFFFFE )
  {
    v3 = v6;
    if ( a2 > v6 )
      v3 = a2;
  }
  v8 = *(void **)a1;
  if ( !is_mul_ok(v3, 8uLL) )
    return 2147942934LL;
  v9 = 0LL;
  if ( v8 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->GetSize)(ppMalloc, v8);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    }
    if ( 8 * v3 < v9 )
      v9 = 8 * v3;
  }
  v10 = (char *)CoTaskMemRealloc(v8, 8 * v3);
  if ( !v10 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &v13) >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))v13->GetSize)(v13, v10);
    ((void (__fastcall *)(LPMALLOC))v13->Release)(v13);
    if ( v11 > v9 )
      memset(&v10[v9], 0, v11 - v9);
  }
  *(_QWORD *)(a1 + 24) = v3;
  result = 0LL;
  *(_QWORD *)a1 = v10;
  return result;
}
