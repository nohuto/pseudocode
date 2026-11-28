/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803B4000
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x1803B4810 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1803B5704 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x1803B57B4 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18043211C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 *     DataObj_GetHIDA @ 0x1804F7318 (DataObj_GetHIDA.c)
 *     IDA_GetIDListPtr @ 0x1804F793C (IDA_GetIDListPtr.c)
 *     GetStringPropertyAlloc @ 0x18055FDD8 (GetStringPropertyAlloc.c)
 */

__int64 __fastcall CTasksFolder::CallBack(
        IUnknown **this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int DataFromIDList; // ebx
  _DWORD *HIDA; // rax
  CTasksFolder *v11; // rcx
  _DWORD *v12; // r14
  unsigned int v13; // edi
  const struct _ITEMID_CHILD *IDListPtr; // rbp
  __int64 v15; // r15
  CTasksFolder *v16; // rcx
  int v17; // ebx
  __int64 v19; // [rsp+30h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-60h] BYREF
  STGMEDIUM v21; // [rsp+40h] [rbp-58h] BYREF

  DataFromIDList = 0;
  if ( a5 != 1 )
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
        return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_18068D410);
      else
        return (unsigned int)-2147467263;
    }
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v21, a3);
    v12 = HIDA;
    if ( !HIDA )
      return (unsigned int)DataFromIDList;
    v13 = *HIDA;
    while ( 1 )
    {
      do
      {
        if ( (--v13 & 0x80000000) != 0 )
        {
          ReleaseStgMediumHGLOBAL((__int64)v11, &v21);
          return (unsigned int)DataFromIDList;
        }
        IDListPtr = (const struct _ITEMID_CHILD *)IDA_GetIDListPtr(v12, v13);
        DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList(IDListPtr, &v19);
      }
      while ( DataFromIDList < 0 );
      v15 = v19;
      if ( *(_BYTE *)(v19 + 33) )
      {
        if ( a6 == 25 || a6 == 32 )
        {
          CTasksFolder::_ControlPanelItemLaunchedSQM(v11, IDListPtr, 1);
          DataFromIDList = CTasksFolder::_ExecuteApplet(v16, IDListPtr, a3);
        }
        else
        {
LABEL_19:
          DataFromIDList = 1;
        }
      }
      else
      {
        if ( a6 != 25 )
          goto LABEL_19;
        DataFromIDList = GetStringPropertyAlloc(this - 2, IDListPtr, &unk_18068D458, &pv);
        if ( DataFromIDList >= 0 )
        {
          CTasksFolder::_ControlPanelItemLaunchedSQM(v11, IDListPtr, 0);
          DataFromIDList = CControlPanelTasks::ExecuteTask(
                             this[5],
                             (const unsigned __int16 *)pv,
                             *(_BYTE *)(v15 + 32),
                             IDListPtr);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  v17 = *(_DWORD *)(a7 + 12);
  CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
  if ( (a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v17 + 25, 0);
  return 1;
}
