/*
 * XREFs of sub_18049DFE4 @ 0x18049DFE4
 * Callers:
 *     sub_18049DC9C @ 0x18049DC9C (sub_18049DC9C.c)
 * Callees:
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049DFE4(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  sub_18013F7D8(v7);
  LODWORD(a1) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 152LL) + 32LL))(
                  *(_QWORD *)(*(_QWORD *)a1 + 152LL),
                  a2,
                  a3);
  sub_18013F888((__int64)v7);
  return (unsigned int)a1;
}
