/*
 * XREFs of sub_18047378C @ 0x18047378C
 * Callers:
 *     sub_18045C2B0 @ 0x18045C2B0 (sub_18045C2B0.c)
 *     sub_180471160 @ 0x180471160 (sub_180471160.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18047378C(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  __int64 v5; // r14

  v2 = 0;
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 192) )
  {
    v5 = *(_QWORD *)(a1 + 192);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(a1 + 192));
    *a2 = *(_QWORD *)(a1 + 192);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
