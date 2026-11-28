/*
 * XREFs of ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x1800D3590
 * Callers:
 *     <none>
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180034400 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayerCallback::ForceImagePresent(CIconCache **this, struct ILayerImageList *a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  int v9; // ebx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax
  __int64 v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // rax
  __int64 v15; // rax
  unsigned int StockImageIndex; // eax
  unsigned int v17; // esi
  unsigned int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h] BYREF

  v3 = *(_QWORD *)a2;
  v19 = 0LL;
  v7 = -1;
  v8 = -1;
  v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, GUID *, __int64 *))(v3 + 32))(
         a2,
         0LL,
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v19);
  if ( v9 >= 0 )
  {
    if ( *(int *)Global_WindowsStorage_ccIcon() <= 16 )
      v9 = -2147467259;
    else
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 296LL))(v19, a3, 0LL);
    if ( v9 < 0 )
    {
      v15 = *(_QWORD *)a2;
      v20 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, __int64, GUID *, __int64 *))(v15 + 32))(
             a2,
             1LL,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             &v20);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 296LL))(v20, a3, 0LL);
        if ( v9 >= 0 )
        {
          StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
          v17 = StockImageIndex;
          if ( StockImageIndex == -1 )
          {
            v9 = -2147467259;
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 296LL))(
                   v19,
                   StockImageIndex,
                   0LL);
            if ( v9 >= 0 )
            {
              v7 = v17;
              v8 = a3;
            }
          }
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v20);
    }
    else
    {
      v7 = a3;
    }
    if ( v9 < 0 )
    {
      if ( v19 )
      {
        v18 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        v7 = v18;
        if ( v18 == -1 )
        {
          v9 = -2147467259;
          goto LABEL_10;
        }
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 296LL))(v19, v18, 0LL);
        if ( v9 < 0 )
          goto LABEL_10;
      }
      if ( v9 < 0 )
        goto LABEL_10;
    }
    v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
    EnterCriticalSection(v11);
    if ( this[2] == g_pIconCache )
      v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(
             a2,
             a3,
             v7,
             v8);
    else
      v9 = -2147467259;
    v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v12);
    LeaveCriticalSection(v13);
  }
LABEL_10:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
  return (unsigned int)v9;
}
