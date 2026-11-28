/*
 * XREFs of sub_180308910 @ 0x180308910
 * Callers:
 *     sub_1803077F0 @ 0x1803077F0 (sub_1803077F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180308910(__int64 a1, int *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  *a3 = -1;
  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return 2147500037LL;
  v5 = *a2;
  v6 = a2[1];
  return (*(__int64 (__fastcall **)(__int64, int *, _DWORD *))(*(_QWORD *)v3 + 88LL))(v3, &v5, a3);
}
