/*
 * XREFs of sub_1800B9210 @ 0x1800B9210
 * Callers:
 *     sub_1800B8560 @ 0x1800B8560 (sub_1800B8560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B92CC @ 0x1800B92CC (sub_1800B92CC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_1800B9210(__int64 a1, void *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  __int64 v6; // rax
  int result; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v9 = 0LL;
  sub_180008184(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, __int64 *))(*(_QWORD *)v2 + 168LL))(
         v2,
         a2,
         0LL,
         1LL,
         &v9);
  if ( v5 < 0 )
  {
    sub_180145174(retaddr, 130LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v5);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16));
    sub_1800B92CC(v6, &v9);
  }
  result = sub_180008184(&v9);
  if ( a2 )
    return DeleteObject(a2);
  return result;
}
