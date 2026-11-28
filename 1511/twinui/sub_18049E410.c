/*
 * XREFs of sub_18049E410 @ 0x18049E410
 * Callers:
 *     sub_18049E7A0 @ 0x18049E7A0 (sub_18049E7A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049E410(__int64 a1)
{
  unsigned int v1; // ebp
  IUnknown *v3; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 96LL))(*(_QWORD *)(a1 + 24), v1);
    *(_DWORD *)(a1 + 32) = 0;
  }
  v3 = *(IUnknown **)(a1 + 24);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    sub_180008184((__int64 *)(a1 + 24));
  }
  sub_180008184((__int64 *)(a1 + 104));
  return 0LL;
}
