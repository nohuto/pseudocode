/*
 * XREFs of GetInfoForFileInUse @ 0x18040C894
 * Callers:
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x180402114 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x180402570 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CFileInUseRestartManager_Create@@YAJPEAUIShellItem@@PEAPEAUIFileIsInUse@@@Z @ 0x18040BB70 (-CFileInUseRestartManager_Create@@YAJPEAUIShellItem@@PEAPEAUIFileIsInUse@@@Z.c)
 *     ?GetInfoFromMoniker@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@PEAPEAUIFileIsInUse@@@Z @ 0x18040BF3C (-GetInfoFromMoniker@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@PEAPEAUIFileIsInUse@@@Z.c)
 *     ?IsMonikerPrefix@@YAHPEAUIMoniker@@0@Z @ 0x18040C248 (-IsMonikerPrefix@@YAHPEAUIMoniker@@0@Z.c)
 */

__int64 __fastcall GetInfoForFileInUse(struct IShellItem *a1, struct IFileIsInUse **ppv)
{
  int InfoFromMoniker; // ebx
  struct IMoniker *v6; // [rsp+30h] [rbp-40h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  LPMONIKER ppmk; // [rsp+48h] [rbp-28h] BYREF
  LPCOLESTR lpszPathName; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v12[4]; // [rsp+5Ch] [rbp-14h] BYREF

  *ppv = 0LL;
  if ( GetRunningObjectTable(0, &pprot) < 0 )
    return (unsigned int)CFileInUseRestartManager_Create(a1, ppv);
  InfoFromMoniker = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCOLESTR *))a1->lpVtbl->GetDisplayName)(
                      a1,
                      2147844096LL,
                      &lpszPathName);
  if ( InfoFromMoniker >= 0 )
  {
    InfoFromMoniker = CreateFileMoniker(lpszPathName, &ppmk);
    if ( InfoFromMoniker >= 0 )
    {
      InfoFromMoniker = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64 *))pprot->lpVtbl->EnumRunning)(
                          pprot,
                          &v8);
      if ( InfoFromMoniker >= 0 )
      {
        InfoFromMoniker = -2147467259;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, struct IMoniker **, _BYTE *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 1LL,
                 &v6,
                 v12) )
          {
            break;
          }
          if ( ((int (__fastcall *)(struct IMoniker *, int *))v6->lpVtbl->IsSystemMoniker)(v6, &v11) >= 0
            && v11 == 2
            && (unsigned int)IsMonikerPrefix(ppmk, v6) )
          {
            InfoFromMoniker = GetInfoFromMoniker(pprot, v6, ppv);
          }
          ((void (__fastcall *)(struct IMoniker *))v6->lpVtbl->Release)(v6);
        }
        while ( InfoFromMoniker < 0 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ((void (__fastcall *)(LPMONIKER))ppmk->lpVtbl->Release)(ppmk);
    }
    CoTaskMemFree((LPVOID)lpszPathName);
  }
  ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
  if ( InfoFromMoniker < 0 )
    return (unsigned int)CFileInUseRestartManager_Create(a1, ppv);
  return (unsigned int)InfoFromMoniker;
}
