/*
 * XREFs of ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x180168A70
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x180168B04 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x18007A704 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180191148 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage(WCHAR *this, double a2)
{
  int v2; // ebx
  int result; // eax
  WCHAR *v5; // r9
  UINT v6; // ecx
  double v7; // xmm1_8
  WCHAR Value[8]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR pszBuf[32]; // [rsp+40h] [rbp-58h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 17) != 2 )
  {
    pszBuf[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a2, 1, pszBuf, 0x1Fu);
    if ( result < 0 )
      return result;
    v5 = pszBuf;
    v6 = 33200;
    return _FormatMessageFromId(v6, this + 748, 0x104u, v5);
  }
  if ( a2 >= 0.995 )
  {
    v7 = a2 + 0.5;
    pszBuf[0] = 0;
    LOBYTE(v2) = (int)v7 != 1;
    v5 = AddCommas64((unsigned int)(int)v7, pszBuf, 0x15u);
    v6 = v2 + 33201;
    return _FormatMessageFromId(v6, this + 748, 0x104u, v5);
  }
  Value[0] = 0;
  result = StringCchPrintfW(Value, 5LL, L"%0.2f", a2);
  if ( result >= 0 )
  {
    pszBuf[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, pszBuf, 13) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v5 = pszBuf;
      v6 = 33203;
      return _FormatMessageFromId(v6, this + 748, 0x104u, v5);
    }
  }
  return result;
}
