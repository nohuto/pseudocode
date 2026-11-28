/*
 * XREFs of sub_180113388 @ 0x180113388
 * Callers:
 *     sub_180113478 @ 0x180113478 (sub_180113478.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_180113388(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v5; // [rsp+48h] [rbp+20h] BYREF

  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
              L"HorizontalThresholdPercentage",
              &v3) >= 0 )
    *(double *)(a1 + 88) = (double)v3 / 100.0;
  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
              L"VerticalThresholdPercentage",
              &v4) >= 0 )
    *(double *)(a1 + 80) = (double)v4 / 100.0;
  result = sub_180113F18(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
             L"StartGestureTimeout",
             &v5);
  if ( (int)result >= 0 )
  {
    result = v5;
    *(_QWORD *)(a1 + 120) = v5;
  }
  return result;
}
