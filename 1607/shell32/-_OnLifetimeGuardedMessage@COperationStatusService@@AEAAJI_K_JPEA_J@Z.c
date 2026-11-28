/*
 * XREFs of ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1801607F0
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x180160730 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180160A1C (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x180161CC0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x180161F70 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1801629A0 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180345A80 (-GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x18034AFC8 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnDestroy@COperationStatusService@@AEAAXXZ @ 0x18034B024 (-_OnDestroy@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ @ 0x18034B76C (-_OnSuspend@COperationStatusService@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusService::_OnLifetimeGuardedMessage(
        COperationStatusService *this,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 *a5)
{
  unsigned int v6; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  void *v14; // [rsp+20h] [rbp-18h] BYREF

  v6 = 1;
  *a5 = 0LL;
  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  v7 = a2 - 2;
  if ( !v7 )
  {
    COperationStatusService::_OnDestroy(this);
    goto LABEL_6;
  }
  v8 = v7 - 14;
  if ( !v8 )
  {
    COperationStatusService::_OnClose(this);
    goto LABEL_12;
  }
  v9 = v8 - 259;
  if ( !v9 )
  {
    if ( (_DWORD)a3 == 100 )
      COperationStatusService::_UpdateTiles(this);
    goto LABEL_6;
  }
  v11 = v9 - 261;
  if ( v11 )
  {
    v12 = v11 - 153;
    if ( v12 )
    {
      v13 = v12 - 32079;
      if ( v13 )
      {
        if ( v13 != 1 )
          goto LABEL_6;
        COperationStatusService::_CompleteRemoveStatusTiles(this);
LABEL_12:
        v6 = 0;
        goto LABEL_6;
      }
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
    else if ( a3 == 8 && *((_BYTE *)this + 384) )
    {
      COperationStatusService::FlashOperationManagerWindow((char *)this + 48, *((unsigned int *)this + 95), 1LL);
      *((_BYTE *)this + 384) = 0;
    }
  }
  else if ( a3 == 4 )
  {
    COperationStatusService::_OnSuspend(this);
  }
LABEL_6:
  COperationStatusService::Release((COperationStatusService *)((char *)this + 48));
  return v6;
}
