/*
 * XREFs of sub_18056BC60 @ 0x18056BC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18056BC60(__int64 *a1)
{
  __int64 *v1; // r14
  __int64 v3; // rsi

  v1 = a1 + 26;
  v3 = a1[26];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(a1[26]);
    sub_180008184(v1);
  }
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
