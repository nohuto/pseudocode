/*
 * XREFs of sub_1805B5250 @ 0x1805B5250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 */

__int64 __fastcall sub_1805B5250(__int64 a1)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)(a1 + 704);
  if ( *v2 && *(_DWORD *)*v2 )
  {
    sub_1802F02D0(v2);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 680) + 856LL))(*(_QWORD *)(a1 + 680));
    *(_BYTE *)(a1 + 720) = 1;
  }
  return 0LL;
}
