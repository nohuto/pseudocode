/*
 * XREFs of sub_1803E4970 @ 0x1803E4970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_18013F61C @ 0x18013F61C (sub_18013F61C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E4A2C @ 0x1803E4A2C (sub_1803E4A2C.c)
 */

__int64 __fastcall sub_1803E4970(__int64 a1)
{
  __int64 v2; // rsi
  void *v3; // rcx
  __int64 v4; // rdi

  sub_1803E4A2C(a1 - 16);
  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(a1 + 120));
    sub_18013F61C((volatile signed __int32 **)(a1 + 120));
  }
  v3 = *(void **)(a1 + 184);
  if ( v3 )
    SetEvent(v3);
  v4 = *(_QWORD *)(a1 + 128);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 24LL))(*(_QWORD *)(a1 + 128));
    sub_1800CE624((__int64 *)(a1 + 128));
  }
  sub_1800FCF00((volatile signed __int32 **)(a1 + 176));
  return 0LL;
}
