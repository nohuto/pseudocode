/*
 * XREFs of sub_180063F60 @ 0x180063F60
 * Callers:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180063D40 @ 0x180063D40 (sub_180063D40.c)
 *     sub_18007D2F0 @ 0x18007D2F0 (sub_18007D2F0.c)
 *     sub_1800884E0 @ 0x1800884E0 (sub_1800884E0.c)
 *     sub_180088EE0 @ 0x180088EE0 (sub_180088EE0.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     sub_18012BF20 @ 0x18012BF20 (sub_18012BF20.c)
 *     sub_180130BB0 @ 0x180130BB0 (sub_180130BB0.c)
 *     sub_180130C30 @ 0x180130C30 (sub_180130C30.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180063F60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  __int64 (__fastcall *v3)(); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( v1 )
    return v1;
  if ( a1 )
  {
    v3 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 32LL);
    if ( v3 == sub_180096360 || v3 == sub_180145FA0 || v3 == sub_18008B370 )
    {
      *((_DWORD *)a1 + 3) = -1073741823;
      operator delete((void *)a1);
    }
    else if ( (char *)v3 == (char *)sub_1800077E0 )
    {
      sub_1800077E0(a1, 1);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v3)(a1, 1LL);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
