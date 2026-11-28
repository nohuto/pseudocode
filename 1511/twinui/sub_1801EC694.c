/*
 * XREFs of sub_1801EC694 @ 0x1801EC694
 * Callers:
 *     sub_1801EC958 @ 0x1801EC958 (sub_1801EC958.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

__int64 __fastcall sub_1801EC694(_QWORD *a1)
{
  _QWORD *v2; // rdi
  HSTRING v3; // rcx

  *a1 = &off_18065CD50;
  v2 = a1 + 29;
  a1[1] = off_18065CD30;
  a1[2] = off_18065CCF0;
  a1[3] = off_18065CCD0;
  a1[4] = off_18065CCA8;
  a1[8] = off_18065CC50;
  a1[9] = off_18065CC18;
  a1[10] = off_18065CBD8;
  a1[11] = off_18065CB88;
  a1[12] = off_18065CB40;
  a1[19] = off_18065CB08;
  a1[20] = off_18065CAD0;
  a1[21] = off_18065CA98;
  a1[22] = off_18065CA48;
  a1[29] = off_18065CA40;
  v3 = (HSTRING)a1[32];
  if ( v3 )
    WindowsDeleteString(v3);
  sub_1800D9E60(a1 + 31);
  sub_1801178B4(v2);
  return sub_1801EC658((__int64)a1);
}
