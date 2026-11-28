/*
 * XREFs of ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803C4FD0
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803C4DF0 (-BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800D9B64 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_ServiceExists @ 0x1800DE074 (IUnknown_ServiceExists.c)
 *     IsDesktopBrowser @ 0x1801511E4 (IsDesktopBrowser.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CEnumTask_CreateInstance @ 0x180491704 (CEnumTask_CreateInstance.c)
 */

__int64 __fastcall CItemSetOperations::_BeginEnumTask(__int64 a1, int a2, __int64 a3)
{
  int v6; // edx
  int v7; // ecx
  int v8; // ebx
  int Instance; // r14d
  void *ppvOut; // [rsp+20h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-51h] BYREF
  __int64 v13; // [rsp+30h] [rbp-49h]
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  int v15; // [rsp+48h] [rbp-31h] BYREF
  __int64 v16; // [rsp+50h] [rbp-29h]
  __int64 v17; // [rsp+58h] [rbp-21h]
  __int64 v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  int v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  __int64 v23; // [rsp+90h] [rbp+17h]
  HWND phwnd[2]; // [rsp+98h] [rbp+1Fh] BYREF
  int v25; // [rsp+A8h] [rbp+2Fh]

  ppvOut = 0LL;
  if ( !(unsigned int)IsDesktopBrowser(*(IUnknown **)(a1 + 8)) )
    IUnknown_QueryService(*(IUnknown **)(a1 + 8), &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
  memset_0(&v15, 0, 0x68uLL);
  v6 = *(_DWORD *)(a1 + 64);
  v14 = a3;
  v7 = (v6 & 1) != 0;
  if ( (v6 & 4) != 0 )
    v7 |= 2u;
  if ( (v6 & 8) != 0 )
    v7 |= 4u;
  v8 = a2 - 2;
  if ( v8 )
  {
    if ( v8 == 1 )
      v7 |= 0x10u;
  }
  else
  {
    v7 |= 8u;
  }
  v16 = *(_QWORD *)(a1 + 128);
  v17 = *(_QWORD *)(a1 + 96);
  v18 = *(_QWORD *)(a1 + 88);
  v19 = *(_DWORD *)(a1 + 56);
  v20 = *(_DWORD *)(a1 + 60);
  v21 = *(_DWORD *)(a1 + 68);
  v22 = *(_QWORD *)(a1 + 72);
  v23 = *(_QWORD *)(a1 + 104);
  phwnd[1] = (HWND)ppvOut;
  v25 = *(_DWORD *)(a1 + 136);
  v15 = v7;
  if ( (v6 & 2) != 0
    && (int)IUnknown_ServiceExists(*(IUnknown **)(a1 + 8), (const GUID *)&SID_EnumerationErrorSink) < 0
    && IUnknown_QueryService(
         *(IUnknown **)(a1 + 8),
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_00000000_0000_0000_c000_000000000046,
         (void **)&punk) >= 0 )
  {
    IUnknown_GetWindow(punk, phwnd);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  Instance = CEnumTask_CreateInstance((struct ENUM_TASK_INIT_DATA *)&v14);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  SafeRelease<IShellView>((CDefView **)&ppvOut);
  return (unsigned int)Instance;
}
