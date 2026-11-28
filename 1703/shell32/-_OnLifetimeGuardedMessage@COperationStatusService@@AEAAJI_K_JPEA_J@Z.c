/*
 * XREFs of ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1802B0918
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1802A7850 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800C1638 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1802A4A00 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1802A5010 (-GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1802A9580 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x1802AB174 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1802B0720 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnDestroy@COperationStatusService@@AEAAXXZ @ 0x1802B0774 (-_OnDestroy@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ @ 0x1802B10A4 (-_OnSuspend@COperationStatusService@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusService::_OnLifetimeGuardedMessage(
        COperationStatusService *this,
        int a2,
        __int64 a3,
        int a4,
        __int64 *a5)
{
  unsigned int v6; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  void *v14; // [rsp+20h] [rbp-18h] BYREF

  v6 = 1;
  *a5 = 0LL;
  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  v7 = a2 - 2;
  if ( !v7 )
  {
    COperationStatusService::_OnDestroy((DirectUI::Element **)this);
    goto LABEL_22;
  }
  v8 = v7 - 14;
  if ( !v8 )
  {
    COperationStatusService::_OnClose(this);
    goto LABEL_20;
  }
  v9 = v8 - 259;
  if ( v9 )
  {
    v10 = v9 - 261;
    if ( v10 )
    {
      v11 = v10 - 153;
      if ( v11 )
      {
        v12 = v11 - 32079;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            COperationStatusService::_CompleteRemoveStatusTiles(this);
LABEL_20:
            v6 = 0;
          }
        }
        else
        {
          v14 = 0LL;
          if ( (int)COperationStatusService::GetStatusTile(
                      (COperationStatusService *)((char *)this + 48),
                      a4,
                      &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee,
                      &v14) >= 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 232LL))(v14);
            v6 = 0;
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
        }
      }
      else if ( a3 == 8 && *((_BYTE *)this + 384) )
      {
        COperationStatusService::FlashOperationManagerWindow(
          (COperationStatusService *)((char *)this + 48),
          *((_DWORD *)this + 95),
          1);
        *((_BYTE *)this + 384) = 0;
      }
    }
    else if ( a3 == 4 )
    {
      COperationStatusService::_OnSuspend(this);
    }
  }
  else if ( (_DWORD)a3 == 100 )
  {
    COperationStatusService::_UpdateTiles(this);
  }
LABEL_22:
  COperationStatusService::Release((COperationStatusService *)((char *)this + 48));
  return v6;
}
