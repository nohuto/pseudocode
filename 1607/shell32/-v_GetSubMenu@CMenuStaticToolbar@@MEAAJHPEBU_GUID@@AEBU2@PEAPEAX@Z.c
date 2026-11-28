/*
 * XREFs of ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805296E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18005556C (--0CMenuBand@@QEAA@XZ.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1800565CC (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180521A08 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x180528CDC (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetSubMenu(
        HMENU *this,
        unsigned int a2,
        GUID *guidService,
        const struct _GUID *a4,
        void **ppvOut)
{
  IUnknown **v9; // rax
  char *v10; // rdi
  IUnknown **v11; // r15
  IUnknown *v12; // rcx
  HRESULT Service; // eax
  int v14; // ebx
  __int64 v15; // rax
  HMENU v16; // rcx
  CMenuBand *v17; // rax
  CMenuBand *v18; // rax
  HMENU v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  IUnknown *v22; // rdi
  void *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-81h]
  __int16 v26; // [rsp+30h] [rbp-71h] BYREF
  __int64 v27; // [rsp+38h] [rbp-69h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-51h] BYREF

  v9 = (IUnknown **)CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)this, a2);
  v10 = 0LL;
  v11 = v9;
  *ppvOut = 0LL;
  if ( v9 )
  {
    *ppvOut = 0LL;
    v12 = *v9;
    if ( *v9 )
    {
      if ( guidService )
        Service = IUnknown_QueryService(v12, guidService, a4, ppvOut);
      else
        Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
                    v12,
                    a4,
                    ppvOut);
      v14 = Service;
    }
    else
    {
      v14 = -2147467262;
    }
    if ( v14 < 0 && ((_BYTE)v11[1] & 8) != 0 )
    {
      v15 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
        v15 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
      if ( !v15 )
      {
        HIDWORD(v25) = HIDWORD(ppvOut);
        v14 = CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 7u);
        if ( v14 )
        {
          v14 = -2147024882;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          v16 = this[40];
          mii.cbSize = 80;
          mii.fMask = 6;
          if ( GetMenuItemInfoW(v16, a2, 0, &mii) )
          {
            if ( mii.hSubMenu )
            {
              v17 = (CMenuBand *)DirectUI::HAllocAndZero((DirectUI *)0x160);
              if ( v17 )
                v18 = CMenuBand::CMenuBand(v17);
              else
                v18 = 0LL;
              if ( v18 )
                v10 = (char *)v18 + 112;
              if ( v10 )
              {
                v19 = this[5];
                LODWORD(v25) = 0x10000000;
                v20 = *((unsigned int *)v19 + 61);
                v21 = *((_QWORD *)v19 + 36);
                if ( (_DWORD)v20 == -1 )
                  v20 = a2;
                v14 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v10 + 24LL))(
                        v10,
                        v21,
                        a2,
                        v20,
                        v25);
                if ( v14 >= 0 )
                {
                  v14 = (*(__int64 (__fastcall **)(char *, HMENU, HMENU, __int64))(*(_QWORD *)v10 + 56LL))(
                          v10,
                          mii.hSubMenu,
                          this[37],
                          268435457LL);
                  if ( v14 >= 0 )
                    v14 = (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v10)(v10, a4, ppvOut);
                }
                (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
              }
            }
          }
        }
        v22 = (IUnknown *)*ppvOut;
        if ( *ppvOut )
        {
          SafeRelease<IUnknown>((CPropertyValue **)v11);
          *v11 = v22;
          ((void (__fastcall *)(IUnknown *))v22->lpVtbl->AddRef)(v22);
          v26 = 13;
          v27 = *((_QWORD *)this[5] + 35);
          IUnknown_Exec(*ppvOut, &CLSID_MenuBand, 17LL, 0LL, &v26, 0LL);
          v23 = *ppvOut;
          v26 = 0x4000;
          v27 = *((_QWORD *)this[5] + 34);
          IUnknown_Exec(v23, &CLSID_MenuBand, 18LL, 0LL, &v26, 0LL);
          CMenuToolbarBase::_SetMenuBand((CMenuToolbarBase *)this, (struct IShellMenu *)*ppvOut);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v14;
}
