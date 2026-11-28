/*
 * XREFs of ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x180041D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800C31FC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayerCallback::ForceImagePresent(CIconCache **this, struct ILayerImageList *a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rax
  _RTL_CRITICAL_SECTION *v11; // rax
  __int64 v13; // rax
  unsigned int StockImageIndex; // eax
  unsigned int v15; // esi
  unsigned int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF

  v3 = *(_QWORD *)a2;
  v17 = 0LL;
  v7 = -1;
  v8 = -1;
  v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, GUID *, __int64 *))(v3 + 32))(
         a2,
         0LL,
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v17);
  if ( v9 >= 0 )
  {
    if ( *(int *)Global_WindowsStorage_ccIcon() <= 16 )
      v9 = -2147467259;
    else
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 296LL))(v17, a3, 0LL);
    if ( v9 < 0 )
    {
      v13 = *(_QWORD *)a2;
      v18 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, __int64, GUID *, __int64 *))(v13 + 32))(
             a2,
             1LL,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             &v18);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 296LL))(v18, a3, 0LL);
        if ( v9 >= 0 )
        {
          StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
          v15 = StockImageIndex;
          if ( StockImageIndex == -1 )
          {
            v9 = -2147467259;
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 296LL))(
                   v17,
                   StockImageIndex,
                   0LL);
            if ( v9 >= 0 )
            {
              v7 = v15;
              v8 = a3;
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
    }
    else
    {
      v7 = a3;
    }
    if ( v9 < 0 )
    {
      if ( v17 )
      {
        v16 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        v7 = v16;
        if ( v16 == -1 )
        {
          v9 = -2147467259;
          goto LABEL_10;
        }
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 296LL))(v17, v16, 0LL);
        if ( v9 < 0 )
          goto LABEL_10;
      }
      if ( v9 < 0 )
        goto LABEL_10;
    }
    v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v10);
    if ( this[2] == g_pIconCache )
      v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(
             a2,
             a3,
             v7,
             v8);
    else
      v9 = -2147467259;
    v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v11);
  }
LABEL_10:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  return (unsigned int)v9;
}
