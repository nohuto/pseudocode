/*
 * XREFs of sub_1800986B8 @ 0x1800986B8
 * Callers:
 *     sub_180098680 @ 0x180098680 (sub_180098680.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800986B8(_QWORD *a1)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rcx

  *a1 = off_1805FFF60;
  a1[1] = off_180600190;
  a1[2] = off_1806000E0;
  a1[3] = off_1805FFFB8;
  a1[4] = off_180600058;
  a1[11] = off_1806001C8;
  a1[12] = off_180600200;
  a1[13] = off_180600158;
  a1[14] = off_180600008;
  a1[19] = off_180600120;
  a1[20] = off_180600238;
  a1[22] = off_180600270;
  a1[23] = off_1806000A0;
  a1[26] = &off_1806002B0;
  v2 = (HSTRING)a1[29];
  if ( v2 )
    WindowsDeleteString(v2);
  v3 = (HSTRING)a1[28];
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = a1[27];
  a1[26] = off_18060C2B0;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    a1[27] = 0LL;
  }
  v5 = a1[25];
  if ( v5 < 0 )
    sub_18011ABA0(2 * v5);
  return sub_1800B6694(a1);
}
