/*
 * XREFs of sub_1800F8508 @ 0x1800F8508
 * Callers:
 *     sub_18004C350 @ 0x18004C350 (sub_18004C350.c)
 *     sub_18004CCE0 @ 0x18004CCE0 (sub_18004CCE0.c)
 *     sub_18004D0AC @ 0x18004D0AC (sub_18004D0AC.c)
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_1800FA5D8 @ 0x1800FA5D8 (sub_1800FA5D8.c)
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 *     sub_1802139F0 @ 0x1802139F0 (sub_1802139F0.c)
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 *     sub_180228E88 @ 0x180228E88 (sub_180228E88.c)
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_1802CE580 @ 0x1802CE580 (sub_1802CE580.c)
 *     sub_1802EF290 @ 0x1802EF290 (sub_1802EF290.c)
 *     sub_18030331C @ 0x18030331C (sub_18030331C.c)
 *     sub_1803047D0 @ 0x1803047D0 (sub_1803047D0.c)
 *     sub_18031E4E8 @ 0x18031E4E8 (sub_18031E4E8.c)
 *     sub_18035C82C @ 0x18035C82C (sub_18035C82C.c)
 *     sub_18036139C @ 0x18036139C (sub_18036139C.c)
 *     sub_1803861A4 @ 0x1803861A4 (sub_1803861A4.c)
 *     sub_18038C164 @ 0x18038C164 (sub_18038C164.c)
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_18051C410 @ 0x18051C410 (sub_18051C410.c)
 *     sub_18051C844 @ 0x18051C844 (sub_18051C844.c)
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 *     sub_18051EDA4 @ 0x18051EDA4 (sub_18051EDA4.c)
 *     sub_18051F028 @ 0x18051F028 (sub_18051F028.c)
 *     sub_18051F710 @ 0x18051F710 (sub_18051F710.c)
 *     sub_180547154 @ 0x180547154 (sub_180547154.c)
 *     sub_180547308 @ 0x180547308 (sub_180547308.c)
 *     sub_18055139C @ 0x18055139C (sub_18055139C.c)
 *     sub_180557938 @ 0x180557938 (sub_180557938.c)
 *     sub_18057767C @ 0x18057767C (sub_18057767C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 *     sub_180578E94 @ 0x180578E94 (sub_180578E94.c)
 *     sub_180579278 @ 0x180579278 (sub_180579278.c)
 *     sub_180579BF0 @ 0x180579BF0 (sub_180579BF0.c)
 *     sub_180579DD0 @ 0x180579DD0 (sub_180579DD0.c)
 *     sub_180586880 @ 0x180586880 (sub_180586880.c)
 *     sub_180587560 @ 0x180587560 (sub_180587560.c)
 *     sub_180588668 @ 0x180588668 (sub_180588668.c)
 *     sub_18058963C @ 0x18058963C (sub_18058963C.c)
 *     sub_18058A3F4 @ 0x18058A3F4 (sub_18058A3F4.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 *     sub_18058AA34 @ 0x18058AA34 (sub_18058AA34.c)
 *     sub_18058B398 @ 0x18058B398 (sub_18058B398.c)
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 *     sub_180591720 @ 0x180591720 (sub_180591720.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 *     sub_1805BBEDC @ 0x1805BBEDC (sub_1805BBEDC.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 *     sub_1805CB9B8 @ 0x1805CB9B8 (sub_1805CB9B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F8508(_QWORD *a1, __int128 *a2, LARGE_INTEGER *a3)
{
  int v4; // ebx
  VARTYPE vt; // ax
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  a3->QuadPart = 0LL;
  pvar.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v7, &pvar);
  vt = pvar.vt;
  if ( v4 >= 0 )
  {
    if ( !pvar.vt )
      v4 = -2147023728;
    if ( v4 >= 0 )
    {
      a3->QuadPart = 0LL;
      if ( vt == 31 && pvar.hVal.QuadPart )
      {
        *a3 = pvar.hVal;
        memset(&pvar, 0, sizeof(pvar));
      }
      else
      {
        v4 = -2147352571;
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
