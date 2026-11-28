/*
 * XREFs of sub_18048BA10 @ 0x18048BA10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048BA10(__int64 a1)
{
  __int64 *v1; // rsi
  HWND v3; // rcx

  v1 = (__int64 *)(a1 + 48);
  IUnknown_SetSite(*(IUnknown **)(a1 + 48), 0LL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 32LL))(*v1);
  v3 = *(HWND *)(a1 + 56);
  if ( v3 )
  {
    DestroyWindow(v3);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return sub_180008184(v1);
}
