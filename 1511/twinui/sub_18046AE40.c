/*
 * XREFs of sub_18046AE40 @ 0x18046AE40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046AEF0 @ 0x18046AEF0 (sub_18046AEF0.c)
 */

__int64 __fastcall sub_18046AE40(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // r15
  __int64 *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rbx

  result = sub_18046AEF0();
  v7 = *(_QWORD *)(a1 + 80);
  if ( a2 == v7 && a3[4] == 3 && a3[3] <= 1u && a3[5] == 1 )
  {
    v8 = *(__int64 **)(a1 + 824);
    if ( v8 )
    {
      v9 = *v8;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 360LL))(v7);
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v9 + 88))(v8, (unsigned int)a3[10], v10);
    }
  }
  return result;
}
