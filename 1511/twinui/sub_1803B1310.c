/*
 * XREFs of sub_1803B1310 @ 0x1803B1310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B1310(__int64 a1, __int64 a2)
{
  if ( (dword_1807629D8 & 1) == 0 )
  {
    dword_1807629D8 |= 1u;
    byte_180761E48 = 0;
    qword_180761E40 = (__int64)L"ListSelectionBackground";
    qword_180761E50 = (__int64)L"HoverFocusVisual";
    qword_180761E60 = (__int64)L"Plate";
    qword_180761E70 = (__int64)L"Logo";
    qword_180761E80 = (__int64)L"GridTileNameAndStatusContainer";
    qword_180761E90 = (__int64)L"ListTileDisplayName";
    qword_180761EA0 = (__int64)L"StatusText";
    qword_180761EB0 = (__int64)L"ProgressBar";
    qword_180761EC0 = (__int64)L"SelectionCheck";
    byte_180761E58 = 0;
    byte_180761E68 = 0;
    byte_180761E78 = 0;
    byte_180761E88 = 0;
    byte_180761E98 = 0;
    byte_180761EA8 = 0;
    byte_180761EB8 = 0;
    byte_180761EC8 = 0;
    qword_180761ED0 = 0LL;
    byte_180761ED8 = 0;
  }
  return sub_1805CA7D4(&qword_180761E40, a1, a2);
}
