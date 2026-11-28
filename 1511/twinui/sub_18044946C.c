/*
 * XREFs of sub_18044946C @ 0x18044946C
 * Callers:
 *     sub_1804497F0 @ 0x1804497F0 (sub_1804497F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18044946C(__int64 a1)
{
  HSTRING v2; // rcx
  volatile signed __int32 *v3; // rdi
  __int64 (__fastcall *v4)(volatile signed __int32 *); // rsi

  sub_180008184((__int64 *)(a1 + 112));
  v2 = *(HSTRING *)(a1 + 104);
  if ( v2 )
    WindowsDeleteString(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  v3 = *(volatile signed __int32 **)(a1 + 64);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    v4 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v4 == sub_18011ABA0 )
      sub_18011ABA0(v3);
    else
      v4(v3);
  }
  return sub_1804493F8(a1);
}
