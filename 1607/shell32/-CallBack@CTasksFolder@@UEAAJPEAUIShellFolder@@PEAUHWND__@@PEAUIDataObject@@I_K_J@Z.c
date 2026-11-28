/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803A99C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x18006F910 (CDefFolderMenu_MergeMenu.c)
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180152FE0 (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180191594 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??I?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ @ 0x1803A97B4 (--I-$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x1803AA050 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1803AAE1C (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1803AAECC (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180450C8C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     DataObj_GetHIDA @ 0x1804F1B70 (DataObj_GetHIDA.c)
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
  int v10; // eax
  bool v11; // r12
  __int64 *v12; // rax
  _DWORD *HIDA; // rax
  void *v14; // rcx
  _DWORD *v15; // r14
  int v16; // edi
  __int64 v17; // r15
  const struct _ITEMID_CHILD *v18; // rsi
  int v19; // ebx
  LPVOID pv; // [rsp+38h] [rbp-70h] BYREF
  __int64 v23; // [rsp+40h] [rbp-68h] BYREF
  struct tagSTGMEDIUM v24; // [rsp+48h] [rbp-60h] BYREF

  DataFromIDList = 0;
  if ( a5 == 1 )
  {
    v19 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0x15Fu, 0, a7);
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v19 + 25, 0);
    return 1;
  }
  else
  {
    if ( a5 != 2 )
    {
      if ( a5 <= 0x10 && (v10 = 109088, _bittest(&v10, a5)) )
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (CHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1805B0FB0);
      else
        return (unsigned int)-2147467263;
    }
    v11 = 0;
    if ( this[5] )
    {
      v23 = 0LL;
      v12 = wil::com_ptr_t<IUnknown,wil::err_returncode_policy>::operator&(&v23);
      v11 = IUnknown_QueryService(
              this[5],
              &IID_IVerifyingTrust,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)v12) >= 0;
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
    }
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v24);
    v15 = HIDA;
    if ( HIDA )
    {
      v16 = *HIDA - 1;
      if ( v16 < 0 )
      {
LABEL_25:
        ReleaseStgMediumHGLOBAL(v14, &v24);
        return (unsigned int)DataFromIDList;
      }
      v17 = (unsigned int)*HIDA;
      while ( 1 )
      {
        v18 = 0LL;
        if ( v16 == -1 || (unsigned int)v16 < *v15 )
          v18 = (const struct _ITEMID_CHILD *)((char *)v15 + (unsigned int)v15[v17 + 1]);
        DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList(v18, &v23);
        if ( DataFromIDList < 0 )
          goto LABEL_24;
        if ( !*(_BYTE *)(v23 + 33) )
          break;
        if ( a6 != 25 && a6 != 32 )
          goto LABEL_21;
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v14, v18, 1);
        DataFromIDList = CTasksFolder::_ExecuteApplet((CTasksFolder *)(this - 2), v18, a3, v11);
LABEL_24:
        v17 = (unsigned int)(v17 - 1);
        if ( --v16 < 0 )
          goto LABEL_25;
      }
      if ( a6 == 25 )
      {
        DataFromIDList = GetStringPropertyAlloc(
                           (struct IShellFolder2 *)this - 2,
                           v18,
                           &stru_18060A2C8,
                           (unsigned __int16 **)&pv);
        if ( DataFromIDList >= 0 )
        {
          CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v14, v18, 0);
          DataFromIDList = CControlPanelTasks::ExecuteTask(
                             this[5],
                             (const unsigned __int16 *)pv,
                             *(_BYTE *)(v23 + 32),
                             v18,
                             v11);
          CoTaskMemFree(pv);
        }
        goto LABEL_24;
      }
LABEL_21:
      DataFromIDList = 1;
      goto LABEL_24;
    }
  }
  return (unsigned int)DataFromIDList;
}
