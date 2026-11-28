/*
 * XREFs of ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802B5924
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802A8440 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801E641C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     s_ShouldUpdate @ 0x1802B6308 (s_ShouldUpdate.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x18035B394 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x18035C15C (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_UpdateTimeRemaining(COperationStatusTileProgressTimer *this)
{
  int TimeRemainingText; // edi
  int updated; // eax
  unsigned __int64 v4; // rcx
  const unsigned __int16 *v5; // rsi
  signed int Error; // eax
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  TimeRemainingText = -2147467259;
  if ( !*((_BYTE *)this + 152) )
  {
    updated = ShouldUpdateEstimates(
                *((_QWORD *)this + 3),
                *((_QWORD *)this + 6),
                *((_QWORD *)this + 2),
                *((_QWORD *)this + 13));
    if ( (unsigned __int8)s_ShouldUpdate(300000LL, updated != 0, *((_QWORD *)this + 5), (char *)this + 40)
      || *((_QWORD *)this + 13) <= 0x1388uLL )
    {
      v4 = *((_QWORD *)this + 13);
      if ( v4 > 0x5265C00 )
      {
        v5 = (const unsigned __int16 *)((char *)this + 160);
        if ( LoadStringW(g_hinst, 0x80AEu, (LPWSTR)this + 80, 260) )
        {
          TimeRemainingText = 0;
          goto LABEL_11;
        }
        Error = ResultFromKnownLastError();
      }
      else
      {
        v8[0] = 0;
        TimeRemainingText = GetTimeRemainingText(v4, v8, 0x104u);
        if ( TimeRemainingText < 0 )
          goto LABEL_13;
        v5 = (const unsigned __int16 *)((char *)this + 160);
        Error = _FormatMessageFromId(0x8083u, (LPWSTR)this + 80, 0x104u, v8);
      }
      TimeRemainingText = Error;
      if ( Error >= 0 )
      {
LABEL_11:
        if ( !*((_BYTE *)this + 158) )
          TimeRemainingText = DirectUI::Element::SetContentString(*(DirectUI::Element **)this, v5);
      }
LABEL_13:
      *((_QWORD *)this + 2) = *((_QWORD *)this + 13);
      *((_QWORD *)this + 3) = *((_QWORD *)this + 6);
    }
  }
  return (unsigned int)TimeRemainingText;
}
