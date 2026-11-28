/*
 * XREFs of ?s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z @ 0x18041E100
 * Callers:
 *     <none>
 * Callees:
 *     ?MonitorDisplayRectCompare@ImmersiveMultimonHelpers@@YAHUtagRECT@@0@Z @ 0x180342D00 (-MonitorDisplayRectCompare@ImmersiveMultimonHelpers@@YAHUtagRECT@@0@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SortMonitorCallback(_BYTE *p1, void *p2, struct tagRECT *lParam)
{
  __int64 result; // rax
  __int128 v4; // xmm1
  struct tagRECT v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  result = 0LL;
  if ( p1[33] )
  {
    if ( !*((_BYTE *)p2 + 33) )
      return 0xFFFFFFFFLL;
    if ( p1[33] )
      goto LABEL_9;
  }
  if ( *((_BYTE *)p2 + 33) )
    return 1LL;
  if ( p1[33] || *((_BYTE *)p2 + 33) )
  {
LABEL_9:
    v4 = *((_OWORD *)p1 + 3);
    v5 = (struct tagRECT)*((_OWORD *)p2 + 3);
    v6 = v4;
    return ImmersiveMultimonHelpers::MonitorDisplayRectCompare((ImmersiveMultimonHelpers *)&v6, &v5, lParam);
  }
  return result;
}
