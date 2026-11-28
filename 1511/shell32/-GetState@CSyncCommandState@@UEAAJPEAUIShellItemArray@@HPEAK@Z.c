/*
 * XREFs of ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026FFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x180274464 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 *     IsViewOfSpecialFolder @ 0x1804F34EC (IsViewOfSpecialFolder.c)
 *     ShellItemArraySupportsSyncOrShare @ 0x1804F3D4C (ShellItemArraySupportsSyncOrShare.c)
 */

__int64 __fastcall CSyncCommandState::GetState(
        CSyncCommandState *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // esi
  HRESULT SyncState; // ebx
  IUnknown *v10; // rcx
  CSyncCommandState *v11; // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[80]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  *a4 = 2;
  v14 = 0LL;
  if ( a2 )
  {
    SyncState = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                  a2,
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  &v14);
  }
  else
  {
    v10 = (IUnknown *)*((_QWORD *)this - 1);
    ppvOut = 0LL;
    SyncState = IUnknown_QueryService(v10, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( SyncState >= 0 )
    {
      v4 = IsViewOfSpecialFolder(ppvOut, &CLSID_ShellDesktop);
      if ( !v4 )
        SyncState = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
                      ppvOut,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v14);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    if ( v4 )
      goto LABEL_18;
  }
  if ( SyncState >= 0 )
  {
    if ( !(unsigned int)ShellItemArraySupportsSyncOrShare(v14, a2 == 0LL) )
      goto LABEL_18;
    v4 = 0;
  }
  if ( (int)StringCchPrintfW(SubKey, 64LL, L"SyncCommands\\%ws", L"Shell") < 0
    || RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 8u, (PHKEY)&ppvOut) )
  {
    goto LABEL_15;
  }
  if ( !RegEnumKeyW((HKEY)ppvOut, 0, Name, 0x50u) )
  {
    *a4 = 0;
    v4 = 1;
  }
  RegCloseKey((HKEY)ppvOut);
  if ( !v4 )
  {
LABEL_15:
    if ( a3 )
      SyncState = CSyncCommandState::_GetSyncState(v11, *((struct IUnknown **)this - 1), a4);
    else
      SyncState = -2147483638;
  }
LABEL_18:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return (unsigned int)SyncState;
}
