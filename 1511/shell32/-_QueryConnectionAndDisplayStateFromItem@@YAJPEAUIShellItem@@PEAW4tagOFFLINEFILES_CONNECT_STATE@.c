/*
 * XREFs of ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802760B0
 * Callers:
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x180274028 (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x180274560 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180275E98 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18021FC24 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18021FCBC (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180240CF8 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x180430FF0 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805030B4 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall _QueryConnectionAndDisplayStateFromItem(
        struct IShellItem *a1,
        enum tagOFFLINEFILES_CONNECT_STATE *a2,
        enum tagOFFLINEFILES_OFFLINE_REASON *a3,
        int *a4)
{
  int v7; // ebx
  int v8; // eax
  void *v9; // r14
  int v10; // edi
  void *lpMem; // [rsp+20h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-61h] BYREF
  void **v14; // [rsp+30h] [rbp-59h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h]
  LPVOID v16; // [rsp+40h] [rbp-49h]
  __int64 v17; // [rsp+48h] [rbp-41h]
  __m128i si128; // [rsp+50h] [rbp-39h]
  _DWORD v19[8]; // [rsp+60h] [rbp-29h]
  _QWORD v20[2]; // [rsp+80h] [rbp-9h] BYREF
  int v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]

  *a2 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  *a3 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
  *a4 = 0;
  v7 = ConvertItemToUNCPath(a1, (unsigned __int16 **)&pv);
  if ( v7 >= 0 )
  {
    v23 = -1;
    v20[0] = &CCscComTaskContext::`vftable';
    v20[1] = 0LL;
    v21 = 0;
    v22 = 0;
    v8 = CComTaskThread<CCscUiComTaskContext>::CreateInstance(v20, &lpMem);
    v9 = pv;
    v7 = v8;
    if ( v8 >= 0 )
    {
      v15 = 0LL;
      v17 = 0LL;
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)&v19[3] = 0LL;
      v10 = 1;
      v19[5] = 1;
      v14 = &CQueryCscPropertyInfoTask::`vftable';
      v16 = pv;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v7 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)lpMem, (__int64)&v14);
      if ( v7 >= 0 )
      {
        v7 = v15;
        *a2 = (enum tagOFFLINEFILES_CONNECT_STATE)si128.m128i_i32[1];
        *a3 = (enum tagOFFLINEFILES_OFFLINE_REASON)si128.m128i_i32[2];
        if ( v7 < 0 || !HIDWORD(v17) && !*(_QWORD *)&v19[1] )
          v10 = 0;
        *a4 = v10;
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)lpMem);
      CComTaskThread<CCscUiComTaskContext>::Release((char *)lpMem);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
