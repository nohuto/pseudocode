/*
 * XREFs of ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x18036DA04
 * Callers:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x18036DC18 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 * Callees:
 *     AddCommas64 @ 0x180013998 (AddCommas64.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180243104 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

int __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption(
        WCHAR *this,
        unsigned int a2,
        double a3)
{
  int v3; // ebx
  double v6; // xmm2_8
  WCHAR *v7; // rax
  UINT v8; // ecx
  int result; // eax
  WCHAR Value[8]; // [rsp+30h] [rbp-78h] BYREF
  WCHAR NumberStr[32]; // [rsp+40h] [rbp-68h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 3) != 2 )
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a3, 1, NumberStr, 0x1Fu);
    if ( result < 0 )
      return result;
    v7 = NumberStr;
    v8 = 33180;
    return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
  }
  if ( a3 >= 0.995 )
  {
    v6 = a3 + 0.5;
    NumberStr[0] = 0;
    LOBYTE(v3) = (int)v6 != 1;
    v7 = AddCommas64((unsigned int)(int)v6, NumberStr, 0x15u);
    v8 = v3 + 33181;
    return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
  }
  Value[0] = 0;
  result = StringCchPrintfW(Value, 5LL, L"%0.2f", a3);
  if ( result >= 0 )
  {
    NumberStr[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, NumberStr, 13) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v7 = NumberStr;
      v8 = 33183;
      return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
    }
  }
  return result;
}
