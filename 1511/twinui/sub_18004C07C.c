/*
 * XREFs of sub_18004C07C @ 0x18004C07C
 * Callers:
 *     sub_180039CF0 @ 0x180039CF0 (sub_180039CF0.c)
 *     sub_18004BEF8 @ 0x18004BEF8 (sub_18004BEF8.c)
 *     sub_18004C350 @ 0x18004C350 (sub_18004C350.c)
 *     sub_18004CCE0 @ 0x18004CCE0 (sub_18004CCE0.c)
 *     sub_18004FE6C @ 0x18004FE6C (sub_18004FE6C.c)
 *     sub_1800584E4 @ 0x1800584E4 (sub_1800584E4.c)
 *     sub_18005A808 @ 0x18005A808 (sub_18005A808.c)
 *     sub_18021C450 @ 0x18021C450 (sub_18021C450.c)
 *     sub_18021DA20 @ 0x18021DA20 (sub_18021DA20.c)
 *     sub_18021DF40 @ 0x18021DF40 (sub_18021DF40.c)
 *     sub_180223688 @ 0x180223688 (sub_180223688.c)
 *     sub_1802238A4 @ 0x1802238A4 (sub_1802238A4.c)
 *     sub_1802304B0 @ 0x1802304B0 (sub_1802304B0.c)
 *     sub_180283284 @ 0x180283284 (sub_180283284.c)
 *     sub_1802ACC40 @ 0x1802ACC40 (sub_1802ACC40.c)
 *     sub_1802B2B10 @ 0x1802B2B10 (sub_1802B2B10.c)
 *     sub_18035C82C @ 0x18035C82C (sub_18035C82C.c)
 *     sub_18036CFC0 @ 0x18036CFC0 (sub_18036CFC0.c)
 *     sub_18036D070 @ 0x18036D070 (sub_18036D070.c)
 *     sub_18036D3F0 @ 0x18036D3F0 (sub_18036D3F0.c)
 *     sub_18036D4A0 @ 0x18036D4A0 (sub_18036D4A0.c)
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 *     sub_1803C286C @ 0x1803C286C (sub_1803C286C.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_1803D1BB0 @ 0x1803D1BB0 (sub_1803D1BB0.c)
 *     sub_1803D2560 @ 0x1803D2560 (sub_1803D2560.c)
 *     sub_18045F168 @ 0x18045F168 (sub_18045F168.c)
 *     sub_1804A7A48 @ 0x1804A7A48 (sub_1804A7A48.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 *     sub_1804CAA78 @ 0x1804CAA78 (sub_1804CAA78.c)
 *     sub_1804CC440 @ 0x1804CC440 (sub_1804CC440.c)
 *     sub_1804CCDB0 @ 0x1804CCDB0 (sub_1804CCDB0.c)
 *     sub_180546DD8 @ 0x180546DD8 (sub_180546DD8.c)
 *     sub_180547C34 @ 0x180547C34 (sub_180547C34.c)
 *     sub_18054FDE8 @ 0x18054FDE8 (sub_18054FDE8.c)
 *     sub_1805522E4 @ 0x1805522E4 (sub_1805522E4.c)
 *     sub_180552380 @ 0x180552380 (sub_180552380.c)
 *     sub_1805533B0 @ 0x1805533B0 (sub_1805533B0.c)
 *     sub_18055E2C8 @ 0x18055E2C8 (sub_18055E2C8.c)
 *     sub_18056479C @ 0x18056479C (sub_18056479C.c)
 *     sub_180567F24 @ 0x180567F24 (sub_180567F24.c)
 *     sub_18056DF40 @ 0x18056DF40 (sub_18056DF40.c)
 *     sub_1805721B4 @ 0x1805721B4 (sub_1805721B4.c)
 *     sub_180576664 @ 0x180576664 (sub_180576664.c)
 *     sub_18057B6A8 @ 0x18057B6A8 (sub_18057B6A8.c)
 *     sub_18058A51C @ 0x18058A51C (sub_18058A51C.c)
 *     sub_180592988 @ 0x180592988 (sub_180592988.c)
 *     sub_180592A90 @ 0x180592A90 (sub_180592A90.c)
 *     sub_1805984E4 @ 0x1805984E4 (sub_1805984E4.c)
 *     sub_180599230 @ 0x180599230 (sub_180599230.c)
 *     sub_1805A9F30 @ 0x1805A9F30 (sub_1805A9F30.c)
 *     sub_1805AA2E0 @ 0x1805AA2E0 (sub_1805AA2E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004C07C(_WORD *a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r8
  __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( !a2 )
      goto LABEL_12;
    v4 = 2147483646 - a2;
    v5 = a3 - (_QWORD)a1;
    do
    {
      if ( !(v4 + a2) )
        break;
      v6 = *(_WORD *)((char *)a1 + v5);
      if ( !v6 )
        break;
      *a1++ = v6;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_12:
      --a1;
      v3 = -2147024774;
    }
  }
  *a1 = 0;
  return (unsigned int)v3;
}
