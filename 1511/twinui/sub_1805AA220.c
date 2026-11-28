/*
 * XREFs of sub_1805AA220 @ 0x1805AA220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AA2E0 @ 0x1805AA2E0 (sub_1805AA2E0.c)
 */

__int64 __fastcall sub_1805AA220(int a1, int a2, __int64 a3, __int64 a4, int a5)
{
  int v9; // edi
  int v10; // eax
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  if ( a3 )
  {
    sub_180008184(&v12);
    if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 56LL))(a3, &stru_1805F5EB8, &v12) >= 0 )
    {
      v9 = v12;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
      sub_1805AA2E0(a1, a2, v9, v10, a4, a5);
    }
  }
  return sub_180008184(&v12);
}
