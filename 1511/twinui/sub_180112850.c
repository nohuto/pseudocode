/*
 * XREFs of sub_180112850 @ 0x180112850
 * Callers:
 *     sub_180021400 @ 0x180021400 (sub_180021400.c)
 *     sub_1800214C0 @ 0x1800214C0 (sub_1800214C0.c)
 *     sub_180022C64 @ 0x180022C64 (sub_180022C64.c)
 *     sub_1800569A0 @ 0x1800569A0 (sub_1800569A0.c)
 *     sub_1800577D0 @ 0x1800577D0 (sub_1800577D0.c)
 *     sub_180057D80 @ 0x180057D80 (sub_180057D80.c)
 *     sub_1800BECEC @ 0x1800BECEC (sub_1800BECEC.c)
 *     sub_1800BF140 @ 0x1800BF140 (sub_1800BF140.c)
 *     sub_1800D53B8 @ 0x1800D53B8 (sub_1800D53B8.c)
 *     sub_1800D57C0 @ 0x1800D57C0 (sub_1800D57C0.c)
 *     sub_1801044E0 @ 0x1801044E0 (sub_1801044E0.c)
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 *     sub_18011C62C @ 0x18011C62C (sub_18011C62C.c)
 *     sub_18011C920 @ 0x18011C920 (sub_18011C920.c)
 *     sub_180137B30 @ 0x180137B30 (sub_180137B30.c)
 *     sub_180159FBC @ 0x180159FBC (sub_180159FBC.c)
 *     sub_18015A094 @ 0x18015A094 (sub_18015A094.c)
 *     sub_1801E97D0 @ 0x1801E97D0 (sub_1801E97D0.c)
 *     sub_1801ED260 @ 0x1801ED260 (sub_1801ED260.c)
 *     sub_180204D80 @ 0x180204D80 (sub_180204D80.c)
 *     sub_18020F4E0 @ 0x18020F4E0 (sub_18020F4E0.c)
 *     sub_18020F5C0 @ 0x18020F5C0 (sub_18020F5C0.c)
 *     sub_180231CC0 @ 0x180231CC0 (sub_180231CC0.c)
 *     sub_180231E40 @ 0x180231E40 (sub_180231E40.c)
 *     sub_180231FC0 @ 0x180231FC0 (sub_180231FC0.c)
 *     sub_180232140 @ 0x180232140 (sub_180232140.c)
 *     sub_1802322C0 @ 0x1802322C0 (sub_1802322C0.c)
 *     sub_180232C40 @ 0x180232C40 (sub_180232C40.c)
 *     sub_180232D90 @ 0x180232D90 (sub_180232D90.c)
 *     sub_180233090 @ 0x180233090 (sub_180233090.c)
 *     sub_180233160 @ 0x180233160 (sub_180233160.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 *     sub_1802AF210 @ 0x1802AF210 (sub_1802AF210.c)
 *     sub_1802AF4E4 @ 0x1802AF4E4 (sub_1802AF4E4.c)
 *     sub_1802AF730 @ 0x1802AF730 (sub_1802AF730.c)
 *     sub_1802AF8E0 @ 0x1802AF8E0 (sub_1802AF8E0.c)
 *     sub_1802AFBD0 @ 0x1802AFBD0 (sub_1802AFBD0.c)
 *     sub_1802AFC8C @ 0x1802AFC8C (sub_1802AFC8C.c)
 *     sub_1802AFEBC @ 0x1802AFEBC (sub_1802AFEBC.c)
 *     sub_1802B0078 @ 0x1802B0078 (sub_1802B0078.c)
 *     sub_1802B01B8 @ 0x1802B01B8 (sub_1802B01B8.c)
 *     sub_1802B06D4 @ 0x1802B06D4 (sub_1802B06D4.c)
 *     sub_1802B0798 @ 0x1802B0798 (sub_1802B0798.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 *     sub_180402DD8 @ 0x180402DD8 (sub_180402DD8.c)
 *     sub_18048BF30 @ 0x18048BF30 (sub_18048BF30.c)
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_180492228 @ 0x180492228 (sub_180492228.c)
 *     sub_180492530 @ 0x180492530 (sub_180492530.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 *     sub_180496CC8 @ 0x180496CC8 (sub_180496CC8.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 *     sub_180590CA0 @ 0x180590CA0 (sub_180590CA0.c)
 * Callees:
 *     sub_1801128B0 @ 0x1801128B0 (sub_1801128B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180112850(__int64 a1, _QWORD *a2)
{
  void (__fastcall *v3)(__int64, const IID *, _QWORD *); // rsi

  *a2 = 0LL;
  v3 = *(void (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)a1 + 32LL);
  if ( (char *)v3 == (char *)sub_1801128B0 )
    sub_1801128B0(a1, &iid, a2);
  else
    v3(a1, &iid, a2);
  return a2;
}
