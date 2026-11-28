/*
 * XREFs of ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x1802AF6D8
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AF844 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAAJ_K@Z @ 0x1802A5C08 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x1802A6D88 (-_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x1802ACF44 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1803E4BCC (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall COperationStatusService::_RemoveStatusTile(COperationStatusService *this, int a2)
{
  int v2; // esi
  char v3; // r14
  unsigned __int64 v4; // rbp
  struct IOperationStatusTilePriv *v7; // rbx
  HWND HWND; // rax
  struct IOperationStatusTilePriv *v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+28h] [rbp-40h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  if ( *((_QWORD *)this + 19) )
  {
    do
    {
      if ( v3 || v2 < 0 )
        break;
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v10, *((_QWORD *)this + 18) + 8 * v4);
      v7 = v10;
      v2 = (*(__int64 (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)v10 + 72LL))(v10, &v11);
      if ( v2 >= 0 && v11 == a2 )
      {
        CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAt(
          (_QWORD *)this + 18,
          v4);
        if ( (int)COperationStatusService::_AddTileForPendingRemoval(this, (struct IUnknown *)v7) >= 0 )
        {
          HWND = DirectUI::NativeHWNDHost::GetHWND(this);
          PostMessageW(HWND, 0x8001u, 0LL, 0LL);
        }
        else
        {
          v10 = 0LL;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xAu,
              (__int64)&WPP_2569ce6afbbc3d8e514694f940ef1dec_Traceguids);
          }
        }
        v3 = 1;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
      ++v4;
    }
    while ( v4 < *((_QWORD *)this + 19) );
  }
  else
  {
    v2 = -2147467259;
  }
  if ( !*((_QWORD *)this + 19) )
  {
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((HWND **)this + 31));
    *((_DWORD *)this + 55) = 1;
  }
  return (unsigned int)v2;
}
