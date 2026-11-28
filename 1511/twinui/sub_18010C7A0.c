/*
 * XREFs of sub_18010C7A0 @ 0x18010C7A0
 * Callers:
 *     sub_18000C4CC @ 0x18000C4CC (sub_18000C4CC.c)
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 *     sub_18010BA34 @ 0x18010BA34 (sub_18010BA34.c)
 *     sub_18027F544 @ 0x18027F544 (sub_18027F544.c)
 * Callees:
 *     sub_1800AD2A0 @ 0x1800AD2A0 (sub_1800AD2A0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010C7A0(volatile signed __int64 **a1, __int64 *a2)
{
  volatile signed __int64 *v4; // rbx
  __int64 (__fastcall *v5)(volatile signed __int64 *, _DWORD *, __int64 *); // rsi

  sub_1800CA7D0(a2);
  v4 = *a1;
  v5 = **(__int64 (__fastcall ***)(volatile signed __int64 *, _DWORD *, __int64 *))v4;
  if ( v5 == sub_1800AD2A0 )
    return sub_1800AD2A0(v4, &dword_1805EF1F0, a2);
  else
    return v5(v4, &dword_1805EF1F0, a2);
}
