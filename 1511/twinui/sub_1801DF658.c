/*
 * XREFs of sub_1801DF658 @ 0x1801DF658
 * Callers:
 *     sub_1802762BC @ 0x1802762BC (sub_1802762BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_18012BD28 @ 0x18012BD28 (sub_18012BD28.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DF464 @ 0x1801DF464 (sub_1801DF464.c)
 *     sub_1801DF4CC @ 0x1801DF4CC (sub_1801DF4CC.c)
 */

__int64 __fastcall sub_1801DF658(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int128 *a4,
        volatile signed __int32 *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r15
  __int64 *v8; // rsi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 result; // rax

  v7 = a6;
  v8 = (__int64 *)(a1 + 456);
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a6 + 80LL))(a6);
  sub_18012BD28(v8, v13);
  v14 = *v8;
  *(_QWORD *)(a1 + 584) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 576) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 600) = *(_DWORD *)(a2 + 16);
  sub_180008184((__int64 *)(a1 + 128));
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, a1 + 128);
  if ( (int)result >= 0 )
  {
    result = sub_1801DF464(a1, a3, a4, (unsigned __int64 *)&a6);
    if ( (int)result >= 0 )
    {
      result = sub_1801DF4CC(a1, &a6, a4);
      if ( (int)result >= 0 )
        return sub_18007B850((_QWORD *)a1, &a6, a5, v7, a7);
    }
  }
  return result;
}
