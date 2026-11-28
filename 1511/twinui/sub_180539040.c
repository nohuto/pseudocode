/*
 * XREFs of sub_180539040 @ 0x180539040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_180539040(__int64 a1, IRawElementProviderSimple **a2)
{
  __int64 v3; // rdi
  HRESULT result; // eax
  HWND v5; // rax

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  result = -2147220991;
  if ( v3 )
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 112LL))(*(_QWORD *)(a1 + 64));
    return UiaHostProviderFromHwnd(v5, a2);
  }
  return result;
}
