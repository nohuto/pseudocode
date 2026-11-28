/*
 * XREFs of sub_1801230A4 @ 0x1801230A4
 * Callers:
 *     sub_1801169D0 @ 0x1801169D0 (sub_1801169D0.c)
 *     sub_180116B50 @ 0x180116B50 (sub_180116B50.c)
 *     sub_180122E80 @ 0x180122E80 (sub_180122E80.c)
 *     sub_180122F70 @ 0x180122F70 (sub_180122F70.c)
 *     sub_180123010 @ 0x180123010 (sub_180123010.c)
 *     sub_1801EB160 @ 0x1801EB160 (sub_1801EB160.c)
 *     sub_1801ED070 @ 0x1801ED070 (sub_1801ED070.c)
 *     sub_1801FDA80 @ 0x1801FDA80 (sub_1801FDA80.c)
 *     sub_1801FDB50 @ 0x1801FDB50 (sub_1801FDB50.c)
 *     sub_1801FDC20 @ 0x1801FDC20 (sub_1801FDC20.c)
 *     sub_1801FDCF0 @ 0x1801FDCF0 (sub_1801FDCF0.c)
 *     sub_18020DE60 @ 0x18020DE60 (sub_18020DE60.c)
 *     sub_180217950 @ 0x180217950 (sub_180217950.c)
 *     sub_180227680 @ 0x180227680 (sub_180227680.c)
 *     sub_180227750 @ 0x180227750 (sub_180227750.c)
 *     sub_180269DE0 @ 0x180269DE0 (sub_180269DE0.c)
 *     sub_180269EB0 @ 0x180269EB0 (sub_180269EB0.c)
 *     sub_180269F80 @ 0x180269F80 (sub_180269F80.c)
 *     sub_18026FE00 @ 0x18026FE00 (sub_18026FE00.c)
 *     sub_18026FED0 @ 0x18026FED0 (sub_18026FED0.c)
 *     sub_18026FFA0 @ 0x18026FFA0 (sub_18026FFA0.c)
 *     sub_180274BA0 @ 0x180274BA0 (sub_180274BA0.c)
 *     sub_18029A010 @ 0x18029A010 (sub_18029A010.c)
 *     sub_18029DAC0 @ 0x18029DAC0 (sub_18029DAC0.c)
 *     sub_1803D79A0 @ 0x1803D79A0 (sub_1803D79A0.c)
 *     sub_1803D7A70 @ 0x1803D7A70 (sub_1803D7A70.c)
 *     sub_1803DF0E0 @ 0x1803DF0E0 (sub_1803DF0E0.c)
 *     sub_1803EECF0 @ 0x1803EECF0 (sub_1803EECF0.c)
 *     sub_1803EEDC0 @ 0x1803EEDC0 (sub_1803EEDC0.c)
 *     sub_18041A1E0 @ 0x18041A1E0 (sub_18041A1E0.c)
 *     sub_18041A2B0 @ 0x18041A2B0 (sub_18041A2B0.c)
 *     sub_180424690 @ 0x180424690 (sub_180424690.c)
 *     sub_180424760 @ 0x180424760 (sub_180424760.c)
 *     sub_180427710 @ 0x180427710 (sub_180427710.c)
 *     sub_180433AD0 @ 0x180433AD0 (sub_180433AD0.c)
 *     sub_180433BA0 @ 0x180433BA0 (sub_180433BA0.c)
 *     sub_180433C70 @ 0x180433C70 (sub_180433C70.c)
 *     sub_180433D40 @ 0x180433D40 (sub_180433D40.c)
 *     sub_18043BA20 @ 0x18043BA20 (sub_18043BA20.c)
 *     sub_1804412A0 @ 0x1804412A0 (sub_1804412A0.c)
 *     sub_18044E320 @ 0x18044E320 (sub_18044E320.c)
 *     sub_180465DC0 @ 0x180465DC0 (sub_180465DC0.c)
 *     sub_18049E4A0 @ 0x18049E4A0 (sub_18049E4A0.c)
 *     sub_1804BAAC0 @ 0x1804BAAC0 (sub_1804BAAC0.c)
 *     sub_1804CA000 @ 0x1804CA000 (sub_1804CA000.c)
 *     sub_1804EBBE0 @ 0x1804EBBE0 (sub_1804EBBE0.c)
 *     sub_180500F70 @ 0x180500F70 (sub_180500F70.c)
 *     sub_180570CC0 @ 0x180570CC0 (sub_180570CC0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_1801230E4 @ 0x1801230E4 (sub_1801230E4.c)
 */

__int64 __fastcall sub_1801230A4(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // rbx
  volatile signed __int32 *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  v1 = (__int64 *)sub_1801230E4(&v6, &v5);
  v2 = *v1;
  *v1 = 0LL;
  v3 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    sub_18011ABA0(v3);
  }
  return v2;
}
