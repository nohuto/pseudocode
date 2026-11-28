/*
 * XREFs of sub_1800B2868 @ 0x1800B2868
 * Callers:
 *     sub_180026F90 @ 0x180026F90 (sub_180026F90.c)
 *     sub_1800426CC @ 0x1800426CC (sub_1800426CC.c)
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 *     sub_18005BDF0 @ 0x18005BDF0 (sub_18005BDF0.c)
 *     sub_1800AA6E0 @ 0x1800AA6E0 (sub_1800AA6E0.c)
 *     sub_1800B2620 @ 0x1800B2620 (sub_1800B2620.c)
 *     sub_18010B174 @ 0x18010B174 (sub_18010B174.c)
 *     sub_18010B760 @ 0x18010B760 (sub_18010B760.c)
 *     sub_18012E680 @ 0x18012E680 (sub_18012E680.c)
 *     sub_1801301D0 @ 0x1801301D0 (sub_1801301D0.c)
 *     sub_180130650 @ 0x180130650 (sub_180130650.c)
 *     sub_180132110 @ 0x180132110 (sub_180132110.c)
 *     sub_1801F2E90 @ 0x1801F2E90 (sub_1801F2E90.c)
 *     sub_180278768 @ 0x180278768 (sub_180278768.c)
 *     sub_180280280 @ 0x180280280 (sub_180280280.c)
 *     sub_180291FBC @ 0x180291FBC (sub_180291FBC.c)
 *     sub_180292F9C @ 0x180292F9C (sub_180292F9C.c)
 *     sub_180294600 @ 0x180294600 (sub_180294600.c)
 *     sub_18029A0EC @ 0x18029A0EC (sub_18029A0EC.c)
 *     sub_18029E860 @ 0x18029E860 (sub_18029E860.c)
 *     sub_1802A12AC @ 0x1802A12AC (sub_1802A12AC.c)
 *     sub_1802B3EE0 @ 0x1802B3EE0 (sub_1802B3EE0.c)
 *     sub_1802D978C @ 0x1802D978C (sub_1802D978C.c)
 *     sub_1803551D0 @ 0x1803551D0 (sub_1803551D0.c)
 *     sub_18035DB64 @ 0x18035DB64 (sub_18035DB64.c)
 *     sub_180360810 @ 0x180360810 (sub_180360810.c)
 *     sub_1803FAA40 @ 0x1803FAA40 (sub_1803FAA40.c)
 *     sub_1803FBB20 @ 0x1803FBB20 (sub_1803FBB20.c)
 *     sub_180408994 @ 0x180408994 (sub_180408994.c)
 *     sub_180408AB8 @ 0x180408AB8 (sub_180408AB8.c)
 *     sub_180408BDC @ 0x180408BDC (sub_180408BDC.c)
 *     sub_180408D00 @ 0x180408D00 (sub_180408D00.c)
 *     sub_1804369A0 @ 0x1804369A0 (sub_1804369A0.c)
 *     sub_1804369C0 @ 0x1804369C0 (sub_1804369C0.c)
 *     sub_1804369E0 @ 0x1804369E0 (sub_1804369E0.c)
 *     sub_180462B6C @ 0x180462B6C (sub_180462B6C.c)
 *     sub_1804A0660 @ 0x1804A0660 (sub_1804A0660.c)
 *     sub_1804C20A8 @ 0x1804C20A8 (sub_1804C20A8.c)
 *     sub_1804C5E48 @ 0x1804C5E48 (sub_1804C5E48.c)
 *     sub_1804FE144 @ 0x1804FE144 (sub_1804FE144.c)
 *     sub_18050F890 @ 0x18050F890 (sub_18050F890.c)
 *     sub_180512D10 @ 0x180512D10 (sub_180512D10.c)
 *     sub_180515A2C @ 0x180515A2C (sub_180515A2C.c)
 *     sub_18052C740 @ 0x18052C740 (sub_18052C740.c)
 *     sub_180531AF0 @ 0x180531AF0 (sub_180531AF0.c)
 * Callees:
 *     sub_18010B490 @ 0x18010B490 (sub_18010B490.c)
 *     sub_18010B730 @ 0x18010B730 (sub_18010B730.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800B2868(__int64 *a1, __int64 a2)
{
  void (__fastcall *v4)(__int64); // rbx
  __int64 v5; // rbx

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      v4 = *(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL);
      if ( (char *)v4 == (char *)sub_18010B730 )
      {
        sub_18010B730(a2);
      }
      else if ( (char *)v4 == (char *)sub_18010B490 )
      {
        sub_18010B490(a2);
      }
      else
      {
        v4(a2);
      }
    }
    v5 = *a1;
    *a1 = a2;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
