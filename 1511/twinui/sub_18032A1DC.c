/*
 * XREFs of sub_18032A1DC @ 0x18032A1DC
 * Callers:
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 *     sub_1803C01C4 @ 0x1803C01C4 (sub_1803C01C4.c)
 *     sub_18046D3B8 @ 0x18046D3B8 (sub_18046D3B8.c)
 *     sub_1804D7E30 @ 0x1804D7E30 (sub_1804D7E30.c)
 *     sub_1804E013C @ 0x1804E013C (sub_1804E013C.c)
 *     sub_18051F860 @ 0x18051F860 (sub_18051F860.c)
 *     sub_18056B5EC @ 0x18056B5EC (sub_18056B5EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18032A1DC(_QWORD *a1, __int64 a2, __int64 a3, char a4, char a5, char a6, int a7, __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // r9
  char v16; // [rsp+30h] [rbp-18h]

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    LOBYTE(v13) = a4;
    v16 = 0;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, char, char, char, __int64))(*(_QWORD *)*a1 + 176LL))(
             *a1,
             a2,
             a3,
             v13,
             a5,
             a6,
             v16,
             a8);
  }
  return result;
}
