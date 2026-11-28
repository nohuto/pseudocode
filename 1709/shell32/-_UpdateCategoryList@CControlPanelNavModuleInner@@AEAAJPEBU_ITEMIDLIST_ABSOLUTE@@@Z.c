/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C2508
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x18017F810 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800879B8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008D520 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E5814 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E58A8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800E9DBC (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  int v7; // ebx
  _DWORD *Children; // rax
  _DWORD *v9; // rsi
  int v10; // ecx
  __int64 v11; // r14
  _DWORD *v12; // r15
  DirectUI::Element *v13; // r15
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v16; // r9
  DirectUI::DUIXmlParser *v17; // rcx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  LPCITEMIDLIST *v20; // rsi
  struct _ITEMIDLIST_RELATIVE *v21; // rcx
  int v22; // ebx
  DirectUI::Element *v23; // rcx
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct DirectUI::Element *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v29; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellFolder2 *ppv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  char v33[8]; // [rsp+70h] [rbp-90h] BYREF
  DirectUI::Element *v34; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v35[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v36[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( !*((_QWORD *)this + 37) )
  {
    v4 = StrToID(L"CategoryList");
    *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(this, v4);
  }
  v5 = (DirectUI::Element *)*((_QWORD *)this + 37);
  v35[0] = 0;
  v34 = v5;
  DirectUI::Element::StartDefer(v5, v35);
  if ( DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 37)) )
  {
    v6 = *((_QWORD *)this + 37);
    v7 = 0;
    Src = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v6, &Src);
    v9 = Children;
    if ( Children )
    {
      v10 = *Children;
      v11 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v12 = (v10 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v9 + 1) : v9 + 2;
          v13 = *(DirectUI::Element **)&v12[2 * v11];
          if ( v13 )
          {
            v14 = StrToID(L"CPLink");
            Descendent = DirectUI::Element::FindDescendent(v13, v14);
            if ( Descendent )
            {
              if ( (int)CPL_GetCategoryOfPage(*((LPCITEMIDLIST *)Descendent + 27), (enum tagCPCAT *)&v25) >= 0
                && v25 == *((_DWORD *)this + 68) )
              {
                break;
              }
            }
          }
          v10 = *v9;
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= (*v9 & 0xFFFFFFFu) )
            goto LABEL_16;
        }
        *((_QWORD *)this + 38) = v13;
      }
    }
LABEL_16:
    if ( Src )
      DirectUI::Value::Release(Src);
  }
  else
  {
    Src = 0LL;
    v7 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv, 0LL);
    if ( v7 >= 0 )
    {
      v7 = SHILCloneParent(a2, &Src);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, __int64, __int64 *))ppv->lpVtbl->EnumObjects)(
               ppv,
               0LL,
               32LL,
               &v32);
        if ( !v7 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE **, char *))(*(_QWORD *)v32 + 24LL))(
                     v32,
                     1LL,
                     &v29,
                     v33) )
          {
            if ( (int)DisplayNameOfAsString((struct IShellFolder *)ppv, (const ITEMIDLIST *)v29, 0, &v31) >= 0 )
            {
              v16 = (struct DirectUI::Element *)*((_QWORD *)this + 37);
              v17 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 43);
              v27 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(v17, L"NavPanelCategoryLink", 0LL, v16, 0LL, &v27) >= 0 )
              {
                v18 = StrToID(L"CPLink");
                v19 = DirectUI::Element::FindDescendent(v27, v18);
                v20 = (LPCITEMIDLIST *)v19;
                if ( v19
                  && (v21 = Src, *((_DWORD *)v19 + 52) = 1,
                                 (int)SHILClone(v21, (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0)
                  && (v22 = SHILCombine(
                              (const ITEMIDLIST *)pv,
                              (const ITEMIDLIST *)v29,
                              (struct _ITEMIDLIST_ABSOLUTE **)v20 + 27),
                      CoTaskMemFree(pv),
                      v22 >= 0)
                  && (int)DirectUI::Element::SetContentString((DirectUI::Element *)v20, v31) >= 0
                  && (int)GetStringProperty(ppv, v29, &PKEY_Comment, v36, 0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v20, v36) >= 0
                  && (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 37), v27) >= 0 )
                {
                  if ( (int)CPL_GetCategoryOfPage(v20[27], (enum tagCPCAT *)&v25) >= 0 && v25 == *((_DWORD *)this + 68) )
                    *((_QWORD *)this + 38) = v27;
                  v23 = 0LL;
                  v27 = 0LL;
                }
                else
                {
                  v23 = v27;
                }
                if ( v23 )
                  DirectUI::Element::Destroy(v23, 1);
              }
              CoTaskMemFree(v31);
            }
            CoTaskMemFree(v29);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          v7 = 0;
        }
        CoTaskMemFree(Src);
      }
      ((void (__fastcall *)(struct IShellFolder2 *))ppv->lpVtbl->Release)(ppv);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v34);
  return (unsigned int)v7;
}
