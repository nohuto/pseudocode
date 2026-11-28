/*
 * XREFs of sub_180100CE8 @ 0x180100CE8
 * Callers:
 *     sub_1800FFE44 @ 0x1800FFE44 (sub_1800FFE44.c)
 *     sub_18010016C @ 0x18010016C (sub_18010016C.c)
 *     sub_1801E7F88 @ 0x1801E7F88 (sub_1801E7F88.c)
 *     sub_1802C79F8 @ 0x1802C79F8 (sub_1802C79F8.c)
 *     sub_180320D18 @ 0x180320D18 (sub_180320D18.c)
 *     sub_180322780 @ 0x180322780 (sub_180322780.c)
 *     sub_18032E128 @ 0x18032E128 (sub_18032E128.c)
 *     sub_1803352FC @ 0x1803352FC (sub_1803352FC.c)
 *     sub_1803365A4 @ 0x1803365A4 (sub_1803365A4.c)
 *     sub_18034E314 @ 0x18034E314 (sub_18034E314.c)
 *     sub_18034E390 @ 0x18034E390 (sub_18034E390.c)
 *     sub_18034F0B4 @ 0x18034F0B4 (sub_18034F0B4.c)
 *     sub_18034F130 @ 0x18034F130 (sub_18034F130.c)
 *     sub_18034F1AC @ 0x18034F1AC (sub_18034F1AC.c)
 *     sub_18034F228 @ 0x18034F228 (sub_18034F228.c)
 *     sub_180350614 @ 0x180350614 (sub_180350614.c)
 *     sub_1803506AC @ 0x1803506AC (sub_1803506AC.c)
 *     sub_180350728 @ 0x180350728 (sub_180350728.c)
 *     sub_1803507A4 @ 0x1803507A4 (sub_1803507A4.c)
 *     sub_180350820 @ 0x180350820 (sub_180350820.c)
 *     sub_1803519B4 @ 0x1803519B4 (sub_1803519B4.c)
 *     sub_180351C34 @ 0x180351C34 (sub_180351C34.c)
 *     sub_18039A4E8 @ 0x18039A4E8 (sub_18039A4E8.c)
 *     sub_1803AC21C @ 0x1803AC21C (sub_1803AC21C.c)
 *     sub_1803AC298 @ 0x1803AC298 (sub_1803AC298.c)
 *     sub_1803AC314 @ 0x1803AC314 (sub_1803AC314.c)
 *     sub_1803AC390 @ 0x1803AC390 (sub_1803AC390.c)
 *     sub_1804519EC @ 0x1804519EC (sub_1804519EC.c)
 *     sub_18049CACC @ 0x18049CACC (sub_18049CACC.c)
 *     sub_1804C04A0 @ 0x1804C04A0 (sub_1804C04A0.c)
 *     sub_1804C07FC @ 0x1804C07FC (sub_1804C07FC.c)
 *     sub_1804DAB94 @ 0x1804DAB94 (sub_1804DAB94.c)
 *     sub_1804DAC3C @ 0x1804DAC3C (sub_1804DAC3C.c)
 *     sub_18054A978 @ 0x18054A978 (sub_18054A978.c)
 *     sub_180567128 @ 0x180567128 (sub_180567128.c)
 * Callees:
 *     sub_180133320 @ 0x180133320 (sub_180133320.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_180100CE8()
{
  __int64 v0; // rdi

  v0 = sub_180133320();
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 8LL))(v0);
}
