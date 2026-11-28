/*
 * XREFs of sub_1800141E0 @ 0x1800141E0
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_18001A240 @ 0x18001A240 (sub_18001A240.c)
 *     sub_18001DB2C @ 0x18001DB2C (sub_18001DB2C.c)
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_18001F0DC @ 0x18001F0DC (sub_18001F0DC.c)
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 *     sub_18003CF78 @ 0x18003CF78 (sub_18003CF78.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800141E0(__int64 a1, __int64 a2)
{
  return (***(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 24))(*(_QWORD *)(a1 + 24), &unk_1805F11D0, a2);
}
