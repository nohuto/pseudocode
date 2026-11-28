/*
 * XREFs of sub_1800B4B90 @ 0x1800B4B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180098D10 @ 0x180098D10 (sub_180098D10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B4B90(__int64 a1, int a2)
{
  bool v3; // zf
  void (__fastcall *v4)(__int64); // rdi

  v3 = *(_DWORD *)(a1 + 20) == 0;
  *(_QWORD *)(a1 + 8) = a2;
  if ( !v3 )
    SetPropW((HWND)a2, L"Microsoft.Windows.WindowFactory.ExtraData", (HANDLE)*(unsigned int *)(a1 + 20));
  if ( *(_DWORD *)(a1 + 24) )
    SetPropW(*(HWND *)(a1 + 8), L"Microsoft.Windows.WindowFactory.ViewId", (HANDLE)*(unsigned int *)(a1 + 24));
  v4 = *(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 56) + 88LL);
  if ( v4 == sub_180098D10 )
    sub_180098D10(a1 - 56);
  else
    v4(a1 - 56);
  return 0LL;
}
