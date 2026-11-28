/*
 * XREFs of sub_180352B80 @ 0x180352B80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180352B80(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rsi

  result = 0LL;
  if ( !a2 )
    return 2147500035LL;
  v3 = *(_QWORD *)(a1 + 296);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 296), a2);
  *a2 = 34;
  return result;
}
