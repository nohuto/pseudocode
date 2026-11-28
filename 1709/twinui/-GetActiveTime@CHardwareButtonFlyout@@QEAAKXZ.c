/*
 * XREFs of ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x180463228
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x18046421C (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1804655A8 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::GetActiveTime(CHardwareButtonFlyout *this)
{
  unsigned int v1; // ecx
  __int64 result; // rax
  unsigned int ulMessageDuration; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->_fWaitingForMediaInfoChanged )
    return this->_dwActiveTime;
  ulMessageDuration = 0;
  SystemParametersInfoW(0x2016u, 0, &ulMessageDuration, 0);
  v1 = 1000 * ulMessageDuration;
  result = 3000LL;
  if ( 1000 * ulMessageDuration >= 0xBB8 )
  {
    result = v1;
    if ( v1 > 0x3A98 )
      return 15000LL;
  }
  return result;
}
