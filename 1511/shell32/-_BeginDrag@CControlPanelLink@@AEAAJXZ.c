/*
 * XREFs of ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18040B650
 * Callers:
 *     ?OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18040B530 (-OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800CDE14 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800D88BC (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHDoDragDrop @ 0x18026AB30 (SHDoDragDrop.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x18040B498 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 */

__int64 __fastcall CControlPanelLink::_BeginDrag(const ITEMIDLIST **this)
{
  int Instance; // esi
  HWND hwnd; // [rsp+30h] [rbp-30h] BYREF
  IDataObject *pdata; // [rsp+38h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwEffect; // [rsp+48h] [rbp-18h] BYREF
  _DWORD v8[2]; // [rsp+50h] [rbp-10h] BYREF

  Instance = CControlPanelLink::AdjustAppletPidlForCategoryView((CControlPanelLink *)this);
  if ( Instance >= 0 )
  {
    Instance = SHGetUIObjectFromFullPIDL(this[27], 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &pdata);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_DragDropHelper,
                   0LL,
                   3u,
                   &GUID_de5bf786_477a_11d2_839d_00c04fd918d0,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        hwnd = 0LL;
        Instance = DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hwnd);
        if ( Instance >= 0 )
        {
          v8[0] = 0;
          v8[1] = 0;
          Instance = (*(__int64 (__fastcall **)(_QWORD, HWND, _DWORD *, IDataObject *))(**(_QWORD **)SecuritySet + 32LL))(
                       *(_QWORD *)SecuritySet,
                       hwnd,
                       v8,
                       pdata);
          if ( Instance >= 0 )
          {
            pdwEffect = 4;
            Instance = SHDoDragDrop(hwnd, pdata, 0LL, 4u, &pdwEffect);
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
  }
  return (unsigned int)Instance;
}
