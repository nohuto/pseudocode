/*
 * XREFs of sub_1803F1A40 @ 0x1803F1A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EFE50 @ 0x1803EFE50 (sub_1803EFE50.c)
 */

char __fastcall sub_1803F1A40(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = *a3;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 232) + 24LL))(a1 + 232, &v6) )
    return sub_1803EFE50(a1, a2);
  else
    return 1;
}
