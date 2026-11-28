/*
 * XREFs of sub_18048C480 @ 0x18048C480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048C3D0 @ 0x18048C3D0 (sub_18048C3D0.c)
 */

void __fastcall sub_18048C480(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_WAIT a3)
{
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  sub_18048C3D0(a2, &v5);
  if ( v5 )
  {
    CloseThreadpoolWait(a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
}
