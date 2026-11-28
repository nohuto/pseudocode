/*
 * XREFs of SHInvokePrinterCommandW @ 0x18027C4F0
 * Callers:
 *     ?PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18027B8CC (-PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     SHInvokePrinterCommandA @ 0x18027C410 (SHInvokePrinterCommandA.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x1802954AC (SHHelpShortcuts_RunDLL_Common.c)
 *     ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D63B0 (-_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ParsePrinterNameEx @ 0x180012AC0 (ParsePrinterNameEx.c)
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x18027B57C (-ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z.c)
 *     GetCombinedSHIPCParam @ 0x18027B63C (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x18027B71C (GetEncodedSHIPCPropertiesParam.c)
 */

BOOL __stdcall SHInvokePrinterCommandW(HWND hwnd, UINT uAction, LPCWSTR lpBuf1, LPCWSTR lpBuf2, BOOL fModal)
{
  unsigned __int16 *v8; // r14
  BOOL v9; // esi
  int EncodedSHIPCPropertiesParam; // edi
  struct _ITEMIDLIST_ABSOLUTE *v11; // rbp
  UINT v12; // ebx
  UINT v13; // ebx
  UINT v14; // ebx
  UINT v15; // ebx
  UINT v16; // ebx
  UINT v17; // ebx
  const unsigned __int16 *v18; // r8
  HLOCAL v19; // rcx
  const unsigned __int16 *v20; // rbx
  int CombinedSHIPCParam; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  v8 = L"m";
  v9 = 0;
  EncodedSHIPCPropertiesParam = ParsePrinterNameEx((__int64)lpBuf1, (__int64)&pv, (__int64)lpBuf1, 0);
  if ( !fModal )
    v8 = L"n";
  if ( EncodedSHIPCPropertiesParam >= 0 )
  {
    v11 = (struct _ITEMIDLIST_ABSOLUTE *)pv;
    if ( uAction )
    {
      v12 = uAction - 1;
      if ( !v12 )
      {
        v20 = 0LL;
        hMem = 0LL;
        pv = 0LL;
        EncodedSHIPCPropertiesParam = GetEncodedSHIPCPropertiesParam((__int64)lpBuf2, &hMem);
        if ( EncodedSHIPCPropertiesParam >= 0 )
        {
          CombinedSHIPCParam = GetCombinedSHIPCParam(v8, (unsigned __int16 *)hMem, &pv);
          v20 = (const unsigned __int16 *)pv;
          EncodedSHIPCPropertiesParam = CombinedSHIPCParam;
        }
        LocalFree(hMem);
        if ( EncodedSHIPCPropertiesParam >= 0 )
          EncodedSHIPCPropertiesParam = ExecuteVerbOnPrinterPidl(hwnd, v11, L"SHIPC_Properties", v20, fModal);
        v19 = (HLOCAL)v20;
        goto LABEL_25;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                if ( v17 != 1 )
                  goto LABEL_28;
                v18 = L"SHIPC_ServerProperties";
              }
              else
              {
                v18 = L"SHIPC_DocumentDefaults";
              }
            }
            else
            {
              v18 = L"SHIPC_OpenNetPrn";
            }
          }
          else
          {
            v18 = L"SHIPC_PrintTestPage";
          }
          goto LABEL_27;
        }
        hMem = 0LL;
        EncodedSHIPCPropertiesParam = GetCombinedSHIPCParam(v8, (unsigned __int16 *)lpBuf2, &hMem);
        if ( EncodedSHIPCPropertiesParam >= 0 )
          EncodedSHIPCPropertiesParam = ExecuteVerbOnPrinterPidl(
                                          hwnd,
                                          v11,
                                          L"SHIPC_NetInstallLink",
                                          (const unsigned __int16 *)hMem,
                                          fModal);
        v19 = hMem;
LABEL_25:
        LocalFree(v19);
        goto LABEL_28;
      }
      v18 = L"SHIPC_Install";
    }
    else
    {
      v18 = L"SHIPC_Open";
    }
LABEL_27:
    EncodedSHIPCPropertiesParam = ExecuteVerbOnPrinterPidl(hwnd, (struct _ITEMIDLIST_ABSOLUTE *)pv, v18, v8, fModal);
LABEL_28:
    CoTaskMemFree(v11);
    if ( EncodedSHIPCPropertiesParam >= 0 )
      return 1;
  }
  return v9;
}
