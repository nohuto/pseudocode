/*
 * XREFs of ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x180220CA8
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800DA8DC (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     AddCommas64 @ 0x180013998 (AddCommas64.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180243104 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

int __fastcall COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage(WCHAR *this, double a2)
{
  int v2; // ebx
  double v4; // xmm1_8
  WCHAR *v5; // r9
  UINT v6; // ecx
  int result; // eax
  WCHAR Value[8]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR NumberStr[32]; // [rsp+40h] [rbp-58h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 17) != 2 )
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a2, 1, NumberStr, 0x1Fu);
    if ( result < 0 )
      return result;
    v5 = NumberStr;
    v6 = 33200;
    return _FormatMessageFromId(v6, this + 748, 0x104u, v5);
  }
  if ( a2 >= 0.995 )
  {
    v4 = a2 + 0.5;
    NumberStr[0] = 0;
    LOBYTE(v2) = (int)v4 != 1;
    v5 = AddCommas64((unsigned int)(int)v4, NumberStr, 0x15u);
    v6 = v2 + 33201;
    return _FormatMessageFromId(v6, this + 748, 0x104u, v5);
  }
  Value[0] = 0;
  result = StringCchPrintfW(Value, 5LL, L"%0.2f", a2);
  if ( result >= 0 )
  {
    NumberStr[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, NumberStr, 13) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v5 = NumberStr;
      v6 = 33203;
      return _FormatMessageFromId(v6, this + 748, 0x104u, v5);
    }
  }
  return result;
}
