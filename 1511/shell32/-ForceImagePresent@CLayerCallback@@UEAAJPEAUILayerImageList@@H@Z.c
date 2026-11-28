/*
 * XREFs of ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x1800258A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800B3640 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayerCallback::ForceImagePresent(CIconCache **this, struct ILayerImageList *a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v5; // esi
  unsigned int v8; // r12d
  int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rax
  _RTL_CRITICAL_SECTION *v11; // rax
  __int64 v13; // rax
  unsigned int StockImageIndex; // ebp
  __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF

  v3 = *(_QWORD *)a2;
  v15 = 0LL;
  v5 = -1;
  v8 = -1;
  v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, GUID *, __int64 *))(v3 + 32))(
         a2,
         0LL,
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v15);
  if ( v9 >= 0 )
  {
    if ( *(int *)Global_WindowsStorage_ccIcon() <= 16 )
      v9 = -2147467259;
    else
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(v15, a3, 0LL);
    if ( v9 < 0 )
    {
      v13 = *(_QWORD *)a2;
      v16 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, __int64, GUID *, __int64 *))(v13 + 32))(
             a2,
             1LL,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             &v16);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 296LL))(v16, a3, 0LL);
        if ( v9 >= 0 )
        {
          StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
          if ( StockImageIndex == -1 )
          {
            v9 = -2147467259;
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(
                   v15,
                   StockImageIndex,
                   0LL);
            if ( v9 >= 0 )
            {
              v5 = StockImageIndex;
              v8 = a3;
            }
          }
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v16);
    }
    else
    {
      v5 = a3;
    }
    if ( v9 < 0 )
    {
      if ( v15 )
      {
        v5 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        if ( v5 == -1 )
        {
          v9 = -2147467259;
          goto LABEL_10;
        }
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(v15, v5, 0LL);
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
             v5,
             v8);
    else
      v9 = -2147467259;
    v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v11);
  }
LABEL_10:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v15);
  return (unsigned int)v9;
}
