/*
 * XREFs of ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x1801064F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x180106594 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::OnMessage(
        CImmersiveSessionIdleDetector *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdx

  if ( a2 != 536 )
  {
    if ( a2 != 689 )
      return 0LL;
    if ( ((a3 - 1) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
    {
      if ( a3 == 8 )
      {
        *((_BYTE *)this + 18) = 0;
      }
      else if ( a3 == 7 )
      {
        *((_BYTE *)this + 18) = 1;
      }
      else
      {
        if ( ((a3 - 2) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
          return 0LL;
        *((_BYTE *)this + 19) = 1;
      }
    }
    else
    {
      *((_BYTE *)this + 19) = 0;
    }
    goto LABEL_10;
  }
  if ( a3 == 4 )
  {
    *((_BYTE *)this + 17) = 1;
    goto LABEL_10;
  }
  if ( a3 == 18 )
  {
    *((_BYTE *)this + 17) = 0;
    goto LABEL_10;
  }
  if ( a3 == 32787 && a4 )
  {
    v4 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v4 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v4 )
    {
      *((_BYTE *)this + 20) = *(_DWORD *)(a4 + 20) == 0;
LABEL_10:
      CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify((CImmersiveSessionIdleDetector *)((char *)this - 72));
    }
  }
  return 0LL;
}
