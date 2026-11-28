/*
 * XREFs of ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x180166DB0
 * Callers:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x180166E40 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x18007A704 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180191148 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption(
        WCHAR *this,
        unsigned int a2,
        double a3)
{
  int v3; // ebx
  int result; // eax
  WCHAR *v7; // rax
  UINT v8; // ecx
  double v9; // xmm2_8
  WCHAR Value[8]; // [rsp+30h] [rbp-78h] BYREF
  WCHAR pszBuf[32]; // [rsp+40h] [rbp-68h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 3) != 2 )
  {
    pszBuf[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a3, 1, pszBuf, 0x1Fu);
    if ( result < 0 )
      return result;
    v7 = pszBuf;
    v8 = 33180;
    return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
  }
  if ( a3 >= 0.995 )
  {
    v9 = a3 + 0.5;
    pszBuf[0] = 0;
    LOBYTE(v3) = (int)v9 != 1;
    v7 = AddCommas64((unsigned int)(int)v9, pszBuf, 0x15u);
    v8 = v3 + 33181;
    return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
  }
  Value[0] = 0;
  result = StringCchPrintfW(Value, 5LL, L"%0.2f", a3);
  if ( result >= 0 )
  {
    pszBuf[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, pszBuf, 13) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v7 = pszBuf;
      v8 = 33183;
      return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
    }
  }
  return result;
}
