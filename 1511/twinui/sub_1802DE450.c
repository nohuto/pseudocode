/*
 * XREFs of sub_1802DE450 @ 0x1802DE450
 * Callers:
 *     sub_1802DCBC0 @ 0x1802DCBC0 (sub_1802DCBC0.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DE450(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // rdi

  sub_180008184(a1 + 33);
  v2 = a1[27];
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(a1[27], 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1[27] + 80LL))(a1[27]);
    sub_180008184(a1 + 27);
  }
  v3 = a1[26];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 584LL))(a1[26]);
    sub_180008184(a1 + 26);
  }
  v4 = a1[30];
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(a1[30]);
    sub_180008184(a1 + 30);
  }
  sub_180008184(a1 + 32);
  v5 = a1[25];
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 168LL))(a1[25], a1 + 1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1[25] + 176LL))(a1[25]);
  }
  v6 = a1[24];
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(a1[24]);
    sub_180008184(a1 + 24);
  }
  return sub_180008184(a1 + 28);
}
