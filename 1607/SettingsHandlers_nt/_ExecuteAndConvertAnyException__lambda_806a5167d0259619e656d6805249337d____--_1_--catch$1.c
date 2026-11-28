/*
 * XREFs of _ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d____::_1_::catch$1 @ 0x1802AB67F
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 */

void *__fastcall ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_490cc470e659328c12802c73aa6d61cb_Traceguids);
  }
  *(_DWORD *)(a2 + 48) = -2147418113;
  return &loc_1802AB618;
}
