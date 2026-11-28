/*
 * XREFs of sub_180098B70 @ 0x180098B70
 * Callers:
 *     sub_18012C65C @ 0x18012C65C (sub_18012C65C.c)
 *     sub_180131FFC @ 0x180131FFC (sub_180131FFC.c)
 *     sub_180135DDC @ 0x180135DDC (sub_180135DDC.c)
 *     sub_180138DFC @ 0x180138DFC (sub_180138DFC.c)
 *     sub_1801395CC @ 0x1801395CC (sub_1801395CC.c)
 *     sub_18013A2BC @ 0x18013A2BC (sub_18013A2BC.c)
 *     sub_18013C35C @ 0x18013C35C (sub_18013C35C.c)
 *     sub_180162200 @ 0x180162200 (sub_180162200.c)
 *     sub_180162CA0 @ 0x180162CA0 (sub_180162CA0.c)
 *     sub_18016DE30 @ 0x18016DE30 (sub_18016DE30.c)
 *     sub_1801E33C8 @ 0x1801E33C8 (sub_1801E33C8.c)
 *     sub_1801E4440 @ 0x1801E4440 (sub_1801E4440.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098B70(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 76));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
