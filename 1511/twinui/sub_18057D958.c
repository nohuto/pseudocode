/*
 * XREFs of sub_18057D958 @ 0x18057D958
 * Callers:
 *     sub_18015935C @ 0x18015935C (sub_18015935C.c)
 *     sub_180309A18 @ 0x180309A18 (sub_180309A18.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180314580 @ 0x180314580 (sub_180314580.c)
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_180319CB4 @ 0x180319CB4 (sub_180319CB4.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 *     sub_18031D920 @ 0x18031D920 (sub_18031D920.c)
 *     sub_18031FE78 @ 0x18031FE78 (sub_18031FE78.c)
 *     sub_180320BBC @ 0x180320BBC (sub_180320BBC.c)
 *     sub_180324300 @ 0x180324300 (sub_180324300.c)
 *     sub_1803283C4 @ 0x1803283C4 (sub_1803283C4.c)
 *     sub_18032C320 @ 0x18032C320 (sub_18032C320.c)
 *     sub_18032F6B4 @ 0x18032F6B4 (sub_18032F6B4.c)
 *     sub_180333EA0 @ 0x180333EA0 (sub_180333EA0.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_1803467B4 @ 0x1803467B4 (sub_1803467B4.c)
 *     sub_180347E04 @ 0x180347E04 (sub_180347E04.c)
 *     sub_1803481BC @ 0x1803481BC (sub_1803481BC.c)
 *     sub_180348DB4 @ 0x180348DB4 (sub_180348DB4.c)
 *     sub_180349EF8 @ 0x180349EF8 (sub_180349EF8.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 *     sub_18034CD00 @ 0x18034CD00 (sub_18034CD00.c)
 *     sub_1803516A4 @ 0x1803516A4 (sub_1803516A4.c)
 *     sub_180390D58 @ 0x180390D58 (sub_180390D58.c)
 *     sub_1803B4094 @ 0x1803B4094 (sub_1803B4094.c)
 *     sub_1803C1854 @ 0x1803C1854 (sub_1803C1854.c)
 *     sub_1803C2D90 @ 0x1803C2D90 (sub_1803C2D90.c)
 *     sub_1804D8704 @ 0x1804D8704 (sub_1804D8704.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

DirectUI::Element *__fastcall sub_18057D958(DirectUI::Element *a1, __int64 a2)
{
  DirectUI::Element *i; // rsi
  __int64 v4; // rdi

  for ( i = a1; i; i = DirectUI::Element::GetParent(i) )
  {
    v4 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)i + 280LL))(i);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 80LL))(v4, a2) )
      break;
  }
  return i;
}
