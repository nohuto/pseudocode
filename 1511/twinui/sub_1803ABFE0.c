/*
 * XREFs of sub_1803ABFE0 @ 0x1803ABFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803ABFE0(__int64 a1, __int64 a2)
{
  if ( (dword_1807629D4 & 1) == 0 )
  {
    byte_180761DE8 = 1;
    dword_1807629D4 |= 1u;
    byte_180761DD8 = 0;
    qword_180761DD0 = (__int64)L"ProgressBar";
    qword_180761DE0 = (__int64)L"Badge";
    qword_180761DF0 = (__int64)L"DisplayName";
    qword_180761E00 = (__int64)L"Logo";
    qword_180761E10 = (__int64)L"SelectionCheck";
    qword_180761E20 = (__int64)L"SelectionIndicationRect";
    byte_180761DF8 = 0;
    byte_180761E08 = 0;
    byte_180761E18 = 0;
    byte_180761E28 = 0;
    qword_180761E30 = 0LL;
    byte_180761E38 = 0;
  }
  return sub_1805CA7D4(&qword_180761DD0, a1, a2);
}
