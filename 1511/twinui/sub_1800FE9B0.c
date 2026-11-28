/*
 * XREFs of sub_1800FE9B0 @ 0x1800FE9B0
 * Callers:
 *     sub_1800310CC @ 0x1800310CC (sub_1800310CC.c)
 *     sub_18007C1E0 @ 0x18007C1E0 (sub_18007C1E0.c)
 *     sub_1801603C0 @ 0x1801603C0 (sub_1801603C0.c)
 *     sub_1801DFD48 @ 0x1801DFD48 (sub_1801DFD48.c)
 * Callees:
 *     sub_180023920 @ 0x180023920 (sub_180023920.c)
 *     sub_1800E94B0 @ 0x1800E94B0 (sub_1800E94B0.c)
 *     sub_1800E9CB0 @ 0x1800E9CB0 (sub_1800E9CB0.c)
 *     sub_1800FE030 @ 0x1800FE030 (sub_1800FE030.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FE9B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // esi
  __int64 (__fastcall *v3)(__int64, char); // rdi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
      if ( v3 == sub_1800E94B0 )
      {
        sub_1800E94B0((__int64)a1, 1);
      }
      else if ( v3 == sub_1800E9CB0 )
      {
        sub_1800E9CB0((__int64)a1, 1);
      }
      else if ( v3 == sub_180023920 )
      {
        sub_180023920((__int64)a1, 1);
      }
      else if ( v3 == sub_1800FE030 )
      {
        sub_1800FE030((__int64)a1, 1);
      }
      else
      {
        v3((__int64)a1, 1);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
