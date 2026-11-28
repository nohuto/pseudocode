/*
 * XREFs of ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180107FD4
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180107CC0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180107F78 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1801080E0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1804AFA30 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1804AFCC0 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x1804AFFA8 (-_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z.c)
 */

void __fastcall CQuietHoursManager::_EvaluatePolicy(CQuietHoursManager *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  CQuietHoursManager *v5; // rcx
  bool v6; // dl
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ecx

  if ( !*((_BYTE *)this + 141) )
  {
    v4 = *((_DWORD *)this + 39);
    if ( v4 )
    {
      if ( v4 != 2 )
        return;
      goto LABEL_10;
    }
LABEL_9:
    BiChangeSessionState(9LL);
LABEL_10:
    BiChangeSessionState(10LL);
    v6 = 1;
LABEL_33:
    *((_DWORD *)this + 39) = 1;
    CQuietHoursManager::_UploadWakeInfoToSQM(v5, v6);
    return;
  }
  v2 = *((_DWORD *)this + 39);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      if ( *((_DWORD *)this + 37) != 1 )
        return;
      v9 = *((_DWORD *)this + 38);
      if ( v9 )
      {
        if ( v9 == 2 )
        {
          v10 = 7LL;
          if ( *((_BYTE *)this + 142) != 1 )
            v10 = 8LL;
          BiChangeSessionState(v10);
          goto LABEL_22;
        }
        return;
      }
LABEL_23:
      v11 = 7LL;
      if ( *((_BYTE *)this + 142) != 1 )
        v11 = 8LL;
      BiChangeSessionState(v11);
      *((_DWORD *)this + 39) = 0;
      return;
    }
    if ( v3 != 1 )
      return;
    v7 = *((_DWORD *)this + 37);
    if ( v7 )
    {
      if ( v7 != 1 )
        return;
      v8 = *((_DWORD *)this + 38);
      if ( !v8 )
        goto LABEL_23;
      if ( v8 != 1 )
        return;
      goto LABEL_10;
    }
LABEL_32:
    BiChangeSessionState(10LL);
    v6 = 0;
    goto LABEL_33;
  }
  v12 = *((_DWORD *)this + 37);
  if ( !v12 )
  {
    BiChangeSessionState(9LL);
    goto LABEL_32;
  }
  if ( v12 != 1 )
    return;
  if ( *((_DWORD *)this + 38) == 1 )
    goto LABEL_9;
  if ( *((_DWORD *)this + 38) == 2 )
  {
LABEL_22:
    BiChangeSessionState(9LL);
    *((_DWORD *)this + 39) = 2;
  }
}
