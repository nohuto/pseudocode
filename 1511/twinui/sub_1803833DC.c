/*
 * XREFs of sub_1803833DC @ 0x1803833DC
 * Callers:
 *     sub_180381E9C @ 0x180381E9C (sub_180381E9C.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 *     sub_1803825EC @ 0x1803825EC (sub_1803825EC.c)
 *     sub_180384164 @ 0x180384164 (sub_180384164.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039234C @ 0x18039234C (sub_18039234C.c)
 */

__int64 __fastcall sub_1803833DC(__int64 a1)
{
  int v1; // esi
  _QWORD *v2; // rdi

  v1 = 0;
  v2 = (_QWORD *)(a1 + 48);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    sub_180008184((__int64 *)(a1 + 48));
    v1 = sub_18039234C(v2);
    if ( v1 >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 24LL))(*v2, a1);
  }
  return (unsigned int)v1;
}
