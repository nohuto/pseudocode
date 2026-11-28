/*
 * XREFs of ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180444330
 * Callers:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8E90 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800CB44C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800CB4C4 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_EnsureRealizedBatch(__int64 a1, HDPA *a2)
{
  int v2; // ebp
  int v5; // esi
  IUnknown *v6; // rcx
  int v7; // edi
  int v8; // r14d
  PVOID Ptr; // r12
  HWND v10; // rcx
  _BYTE v12[16]; // [rsp+20h] [rbp-68h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-50h] BYREF

  v2 = 0;
  if ( *a2 )
    v5 = *(_DWORD *)*a2;
  else
    v5 = 0;
  if ( v5 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v12, *(struct IUnknown **)(a1 + 8));
    v6 = *(IUnknown **)(a1 + 8);
    phwnd = 0LL;
    ppvOut = 0LL;
    IUnknown_QueryService(
      v6,
      (const GUID *const)&SID_STopLevelBrowser,
      &GUID_000214e2_0000_0000_c000_000000000046,
      &ppvOut);
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*a2, v8);
      if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr) )
      {
        v2 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 64LL))(Ptr, 0LL, 0LL);
        if ( v2 >= 0 && ++v7 == 200 )
        {
          v10 = phwnd;
          v7 = 0;
          if ( !phwnd )
            v10 = *(HWND *)(a1 + 264);
          UpdateWindow(v10);
        }
      }
      ++v8;
    }
    while ( v2 >= 0 );
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v12);
  }
  return (unsigned int)v2;
}
