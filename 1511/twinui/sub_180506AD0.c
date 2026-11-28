/*
 * XREFs of sub_180506AD0 @ 0x180506AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180506AD0(__int64 a1)
{
  __int64 v1; // rsi
  IUnknown *v3; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 56LL))(*(_QWORD *)(a1 + 64));
    sub_180008184((__int64 *)(a1 + 64));
  }
  v3 = *(IUnknown **)(a1 + 56);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    sub_180008184((__int64 *)(a1 + 56));
  }
  return 0LL;
}
