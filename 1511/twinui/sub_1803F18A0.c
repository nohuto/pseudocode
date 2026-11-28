/*
 * XREFs of sub_1803F18A0 @ 0x1803F18A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EFD00 @ 0x1803EFD00 (sub_1803EFD00.c)
 */

char __fastcall sub_1803F18A0(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 552);
  if ( !v3 )
    return sub_1803EFD00((_DWORD *)a1, a2, a3);
  v7 = *(_QWORD *)(a1 + 552);
  sub_180007414(&v7);
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, a2, a3);
  sub_1800CE624(&v7);
  return 0;
}
