/*
 * XREFs of ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180540630
 * Callers:
 *     ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18053F720 (-Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x18011E7B0 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180542684 (-_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180542738 (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180542C80 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180542E34 (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18054ABD4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

int __fastcall CISFBand::Exec(
        CISFBand *this,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        struct tagVARIANT *Args,
        struct tagVARIANT *a6)
{
  struct tagVARIANT *v6; // r9
  __int64 v8; // rax
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // r8
  int v12; // r8d
  int result; // eax
  void (__fastcall ***llVal)(_QWORD, GUID *, BOOL *, struct tagVARIANT *); // r14
  struct IMenuPopup *v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // r8d
  int v20; // r8d
  HWND v21; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v6 = Args;
  if ( !a2 )
    return -2147221248;
  v8 = *(_QWORD *)&CLSID_ISFBand.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CLSID_ISFBand.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)CLSID_ISFBand.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v17 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
      v17 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
    if ( v17 )
    {
      v18 = *(_QWORD *)&IID_IDeskBand.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&IID_IDeskBand.Data1 == *(_QWORD *)&a2->Data1 )
        v18 = *(_QWORD *)IID_IDeskBand.Data4 - *(_QWORD *)a2->Data4;
      if ( v18 )
        return -2147221244;
      v19 = a3 - 4;
      if ( !v19 )
      {
        *((_DWORD *)this + 118) |= 0x1000u;
        return 0;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        *((_DWORD *)this + 118) &= ~0x1000u;
        CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 64));
        return 0;
      }
      if ( v20 == 1 )
      {
        if ( Args )
        {
          if ( Args->vt == 8 )
          {
            v21 = (HWND)*((_QWORD *)this + 38);
            if ( v21 )
            {
              SendMessageW(v21, 0x200Bu, 0LL, Args->llVal);
              CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 40));
            }
          }
        }
        return 0;
      }
    }
    else if ( a3 == 47 )
    {
      return 0;
    }
    return -2147221248;
  }
  v9 = a3 - 1;
  if ( !v9 )
  {
    if ( a6 )
    {
      a6->vt = 3;
      a6->lVal = *((_DWORD *)this + 125);
    }
    if ( Args && Args->vt == 3 )
      *((_DWORD *)this + 125) = Args->lVal;
    return 0;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = (unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
        return CISFBand::_IStreamFromOrderList((CISFBand *)((char *)this - 40), a6);
      if ( v12 == 1 )
        return CISFBand::_OrderListFromIStream((CISFBand *)((char *)this - 40), Args);
      return -2147221248;
    }
    if ( Args && Args->vt == 13 )
    {
      llVal = (void (__fastcall ***)(_QWORD, GUID *, BOOL *, struct tagVARIANT *))Args->llVal;
      v15 = 0LL;
      *(_QWORD *)SecuritySet = 0LL;
      if ( llVal )
      {
        (**llVal)(llVal, &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, SecuritySet, Args);
        v15 = *(struct IMenuPopup **)SecuritySet;
      }
      CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 40), v15);
      SafeRelease<IShellFolder3>((__int64 *)SecuritySet);
    }
    if ( a6 )
    {
      a6->vt = 13;
      a6->llVal = *((_QWORD *)this + 57);
      v16 = *((_QWORD *)this + 57);
      if ( v16 )
        (*(void (__fastcall **)(__int64, const struct _GUID *, __int64, struct tagVARIANT *))(*(_QWORD *)v16 + 8LL))(
          v16,
          a2,
          v11,
          v6);
    }
    return 0;
  }
  result = -2147024809;
  if ( Args && Args->vt == 0x4000 )
    return CISFBand::_IsPidlVisible((CISFBand *)((char *)this - 40), (const struct _ITEMID_CHILD *)Args->llVal);
  return result;
}
