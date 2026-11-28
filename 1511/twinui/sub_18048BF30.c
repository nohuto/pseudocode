/*
 * XREFs of sub_18048BF30 @ 0x18048BF30
 * Callers:
 *     sub_1800D99C0 @ 0x1800D99C0 (sub_1800D99C0.c)
 *     sub_1801DD4F8 @ 0x1801DD4F8 (sub_1801DD4F8.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048BF30(__int64 a1)
{
  void **v1; // rdi
  IUnknown **v3; // rax
  void *v4; // rdi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = (void **)(a1 + 168);
  v6 = 1;
  if ( !*(_QWORD *)(a1 + 168) )
  {
    sub_1800CA7D0((__int64 *)(a1 + 168));
    v3 = (IUnknown **)sub_180112850(a1, &v7);
    IUnknown_QueryService(*v3, &stru_1806012C8, &stru_1806012B8, v1);
    sub_1800B27BC(&v7);
  }
  v4 = *v1;
  if ( v4 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v6);
  return v6;
}
