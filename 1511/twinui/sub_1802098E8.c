/*
 * XREFs of sub_1802098E8 @ 0x1802098E8
 * Callers:
 *     _Cnd_register_at_thread_exit @ 0x180208AE8 (_Cnd_register_at_thread_exit.c)
 *     sub_180208E10 @ 0x180208E10 (sub_180208E10.c)
 *     sub_180208F7C @ 0x180208F7C (sub_180208F7C.c)
 *     sub_1802090D4 @ 0x1802090D4 (sub_1802090D4.c)
 *     sub_18020EC18 @ 0x18020EC18 (sub_18020EC18.c)
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     sub_18040B6B0 @ 0x18040B6B0 (sub_18040B6B0.c)
 *     sub_18040C544 @ 0x18040C544 (sub_18040C544.c)
 *     sub_18040C64C @ 0x18040C64C (sub_18040C64C.c)
 *     sub_1804FE58C @ 0x1804FE58C (sub_1804FE58C.c)
 *     sub_1804FE8EC @ 0x1804FE8EC (sub_1804FE8EC.c)
 *     sub_1804FE98C @ 0x1804FE98C (sub_1804FE98C.c)
 *     sub_180501E00 @ 0x180501E00 (sub_180501E00.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802098E8(__int64 a1, __int64 a2)
{
  __int64 v4; // r14

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  v4 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  sub_180034DFC((_QWORD *)(a1 + 24), (_QWORD *)(a2 + 24));
  return a1;
}
