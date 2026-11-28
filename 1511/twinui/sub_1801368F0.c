/*
 * XREFs of sub_1801368F0 @ 0x1801368F0
 * Callers:
 *     sub_1800108B0 @ 0x1800108B0 (sub_1800108B0.c)
 *     sub_1800114B4 @ 0x1800114B4 (sub_1800114B4.c)
 *     sub_180018CD0 @ 0x180018CD0 (sub_180018CD0.c)
 *     sub_180043A94 @ 0x180043A94 (sub_180043A94.c)
 *     sub_180043DA8 @ 0x180043DA8 (sub_180043DA8.c)
 *     sub_1800484E8 @ 0x1800484E8 (sub_1800484E8.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_18004B4C8 @ 0x18004B4C8 (sub_18004B4C8.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1800C2650 @ 0x1800C2650 (sub_1800C2650.c)
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 *     sub_1800DDA20 @ 0x1800DDA20 (sub_1800DDA20.c)
 *     sub_1800DDF08 @ 0x1800DDF08 (sub_1800DDF08.c)
 *     sub_180136950 @ 0x180136950 (sub_180136950.c)
 *     sub_1801E2174 @ 0x1801E2174 (sub_1801E2174.c)
 *     sub_18027E6E0 @ 0x18027E6E0 (sub_18027E6E0.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 *     sub_1802A8100 @ 0x1802A8100 (sub_1802A8100.c)
 *     sub_18048D420 @ 0x18048D420 (sub_18048D420.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_180492530 @ 0x180492530 (sub_180492530.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 *     sub_1804E3B3C @ 0x1804E3B3C (sub_1804E3B3C.c)
 * Callees:
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     sub_1800DCCF0 @ 0x1800DCCF0 (sub_1800DCCF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801368F0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800DCC50 )
    {
      return sub_1800DCC50(v1);
    }
    else if ( v3 == sub_1800DCCF0 )
    {
      return sub_1800DCCF0(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
