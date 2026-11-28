/*
 * XREFs of ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D12F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     CDefFolderMenu_MergeMenu @ 0x18006F910 (CDefFolderMenu_MergeMenu.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180080500 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180127C60 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x180128024 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x18017C26C (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180191594 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     CPL_Open @ 0x1802B6DA4 (CPL_Open.c)
 *     ??I?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ @ 0x1803A97B4 (--I-$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     DataObj_GetHIDA @ 0x1804F1B70 (DataObj_GetHIDA.c)
 *     HIDA_ReleaseStgMedium @ 0x1804F1B98 (HIDA_ReleaseStgMedium.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F4EF0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F56D8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CControlPanelFolder::CallBack(
        CControlPanelFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int ExecName; // ebx
  UINT *v10; // rax
  __int64 v11; // rcx
  const struct _IDA *v12; // r14
  UINT v13; // esi
  const struct _ITEMIDLIST_RELATIVE *v14; // rax
  const struct _IDCONTROL *v15; // rbx
  struct IUnknown *v16; // rbx
  __int64 *v17; // rax
  const struct _IDA *HIDA; // rax
  const struct _IDA *v19; // rsi
  signed int i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct _IDCONTROL *v22; // rax
  int v23; // esi
  HMENU v24; // rcx
  int v25; // edx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[3]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v30[528]; // [rsp+A0h] [rbp-60h] BYREF

  ExecName = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
    {
      HIDA = (const struct _IDA *)DataObj_GetHIDA(a4, v29);
      v19 = HIDA;
      if ( !HIDA )
        return (unsigned int)ExecName;
      for ( i = HIDA->cidl - 1; i >= 0; --i )
      {
        IDListPtr = IDA_GetIDListPtr(v19, i);
        v22 = CControlPanelFolder::_IsValid(IDListPtr);
        if ( v22 )
        {
          if ( a6 == 25 || a6 == 32 )
          {
            ExecName = CControlPanelFolder::GetExecName(v22, 0, v30, 0x20Bu);
            if ( ExecName >= 0 )
            {
              CPL_Open((unsigned __int64)v30, a3, a6 == 32, 0LL);
              ExecName = 0;
            }
          }
          else
          {
            ExecName = 1;
          }
        }
        else
        {
          ExecName = -2147467259;
        }
      }
    }
    else
    {
      if ( ((a5 - 5) & 0xFFFFFFF9) == 0 && a5 != 7 )
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (CHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1805B1340);
      if ( a5 != 12 )
      {
        if ( ((a5 - 13) & 0xFFFFFFFC) != 0 || a5 == 14 )
          return (unsigned int)-2147467263;
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (CHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1805B1340);
      }
      memset(v29, 0, sizeof(v29));
      v10 = (UINT *)DataObj_GetHIDA(a4, v29);
      v12 = (const struct _IDA *)v10;
      if ( !v10 )
        return (unsigned int)ExecName;
      v13 = *v10;
      while ( (--v13 & 0x80000000) == 0 )
      {
        v14 = IDA_GetIDListPtr(v12, v13);
        v15 = CControlPanelFolder::_IsValid(v14);
        if ( v15 )
        {
          if ( a6 == 25 || a6 == 32 )
          {
            memset_0(v30, 0, 0x416uLL);
            ExecName = CControlPanelFolder::GetExecName(v15, 0, v30, 0x20Bu);
            if ( ExecName >= 0 )
            {
              v16 = 0LL;
              if ( *(_QWORD *)(a7 + 32) )
              {
                v28 = 0LL;
                v17 = wil::com_ptr_t<IUnknown,wil::err_returncode_policy>::operator&(&v28);
                if ( IUnknown_QueryService(
                       *(IUnknown **)(a7 + 32),
                       &IID_IVerifyingTrust,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       (void **)v17) >= 0 )
                  v16 = *(struct IUnknown **)(a7 + 32);
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
              }
              CPL_Open((unsigned __int64)v30, a3, a6 == 32, v16);
              ExecName = 0;
            }
          }
          else
          {
            ExecName = 1;
          }
        }
        else
        {
          ExecName = -2147467259;
        }
      }
    }
    HIDA_ReleaseStgMedium(v11, v29);
    return (unsigned int)ExecName;
  }
  v23 = *(_DWORD *)(a7 + 12);
  CDefFolderMenu_MergeMenu(g_hinst, 0x168u, 0, a7);
  if ( (a6 & 0x100) != 0 || (unsigned int)IsOS_OS_ANYSERVER() )
  {
    if ( *((_QWORD *)this + 9) || (int)LoadShield((HBITMAP *)this + 9) >= 0 )
    {
      memset_0(&mii, 0, sizeof(mii));
      v24 = *(HMENU *)a7;
      mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 9);
      mii.cbSize = 80;
      mii.fMask = 128;
      if ( SetMenuItemInfoW(v24, v23 + 32, 0, &mii) )
        SHEnableMenuCheckMarkOrBmp(*(HMENU *)a7, v25);
    }
  }
  else
  {
    DeleteMenu(*(HMENU *)a7, v23 + 32, 0);
  }
  if ( (a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v23 + 25, 0);
  return 1;
}
