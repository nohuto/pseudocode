/*
 * XREFs of ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18024FE10
 * Callers:
 *     ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18024FCF0 (-Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x180056EF0 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18050DE94 (-_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18050DF3C (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18050E480 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x18050E61C (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18051A4A0 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::Exec(
        CISFBand *this,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  struct tagVARIANT *v6; // r9
  __int64 v8; // rax
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // r8
  int v12; // r8d
  __int64 result; // rax
  void (__fastcall ***llVal)(_QWORD, GUID *, struct IMenuPopup **, struct tagVARIANT *); // rcx
  struct IMenuPopup *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // r8d
  int v20; // r8d
  HWND v21; // rcx
  struct IMenuPopup *v22; // [rsp+20h] [rbp-18h] BYREF

  v6 = a5;
  if ( !a2 )
    return 2147746048LL;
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
        return 2147746052LL;
      v19 = a3 - 4;
      if ( !v19 )
      {
        *((_DWORD *)this + 118) |= 0x1000u;
        return 0LL;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        *((_DWORD *)this + 118) &= ~0x1000u;
        CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 64));
        return 0LL;
      }
      if ( v20 == 1 )
      {
        if ( a5 )
        {
          if ( a5->vt == 8 )
          {
            v21 = (HWND)*((_QWORD *)this + 38);
            if ( v21 )
            {
              SendMessageW(v21, 0x200Bu, 0LL, a5->llVal);
              CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 40));
            }
          }
        }
        return 0LL;
      }
    }
    else if ( a3 == 47 )
    {
      return 0LL;
    }
    return 2147746048LL;
  }
  v9 = a3 - 1;
  if ( !v9 )
  {
    if ( a6 )
    {
      a6->vt = 3;
      a6->lVal = *((_DWORD *)this + 125);
    }
    if ( a5 && a5->vt == 3 )
      *((_DWORD *)this + 125) = a5->lVal;
    return 0LL;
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
        return CISFBand::_OrderListFromIStream((CISFBand *)((char *)this - 40), a5);
      return 2147746048LL;
    }
    if ( a5 && a5->vt == 13 )
    {
      llVal = (void (__fastcall ***)(_QWORD, GUID *, struct IMenuPopup **, struct tagVARIANT *))a5->llVal;
      v15 = 0LL;
      v22 = 0LL;
      if ( llVal )
      {
        (**llVal)(llVal, &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, &v22, a5);
        v15 = v22;
      }
      CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 40), v15);
      SafeRelease<IUpdatableItemSet>((__int64 *)&v22);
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
    return 0LL;
  }
  result = 2147942487LL;
  if ( a5 && a5->vt == 0x4000 )
    return CISFBand::_IsPidlVisible((CISFBand *)((char *)this - 40), (const struct _ITEMID_CHILD *)a5->llVal);
  return result;
}
