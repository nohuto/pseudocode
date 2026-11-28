/*
 * XREFs of _ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d____::_1_::catch$0 @ 0x18020994B
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v2; // r9d

  v2 = **(_DWORD **)(a2 + 56);
  *(_DWORD *)(a2 + 80) = v2;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_490cc470e659328c12802c73aa6d61cb_Traceguids, v2);
  }
  return &loc_180209940;
}
