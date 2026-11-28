/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B03D4
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180040520 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 * Callees:
 *     GetStringProperty @ 0x1800CB9A0 (GetStringProperty.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DisplayNameOfAsString @ 0x180111800 (DisplayNameOfAsString.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18014078C (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHILCloneParent @ 0x1804FF8AC (SHILCloneParent.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  HRESULT v7; // r14d
  _DWORD *Children; // rax
  _DWORD *v9; // rbx
  int v10; // ecx
  __int64 v11; // rdi
  _DWORD *v12; // r15
  DirectUI::Element *v13; // r15
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v16; // r9
  DirectUI::DUIXmlParser *v17; // rcx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  const ITEMIDLIST **v20; // rdi
  struct _ITEMIDLIST_RELATIVE *v21; // rcx
  int v22; // ebx
  DirectUI::Element *v23; // rcx
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v28; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v30; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  DirectUI::Element *v33; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-88h] BYREF
  char v35[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v36[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( !*((_QWORD *)this + 37) )
  {
    v4 = StrToID(L"CategoryList");
    *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(this, v4);
  }
  v5 = (DirectUI::Element *)*((_QWORD *)this + 37);
  v34 = 0;
  v33 = v5;
  DirectUI::Element::StartDefer(v5, &v34);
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
              if ( (int)CPL_GetCategoryOfPage(*((const ITEMIDLIST **)Descendent + 27), (enum tagCPCAT *)&v25) >= 0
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
    v7 = SHBindToParent(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, 0LL);
    if ( v7 >= 0 )
    {
      v7 = SHILCloneParent(a2, &Src);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               0LL,
               32LL,
               &v32);
        if ( !v7 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE **, char *))(*(_QWORD *)v32 + 24LL))(
                     v32,
                     1LL,
                     &v30,
                     v35) )
          {
            if ( (int)DisplayNameOfAsString((IShellFolder *)ppv, (const ITEMIDLIST *)v30, 0, (LPWSTR *)&v31) >= 0 )
            {
              v16 = (struct DirectUI::Element *)*((_QWORD *)this + 37);
              v17 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 43);
              v28 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(v17, L"NavPanelCategoryLink", 0LL, v16, 0LL, &v28) >= 0 )
              {
                v18 = StrToID(L"CPLink");
                v19 = DirectUI::Element::FindDescendent(v28, v18);
                v20 = (const ITEMIDLIST **)v19;
                if ( v19
                  && (v21 = Src, *((_DWORD *)v19 + 52) = 1,
                                 (int)SHILClone(v21, (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0)
                  && (v22 = SHILCombine(
                              (const ITEMIDLIST *)pv,
                              (const ITEMIDLIST *)v30,
                              (struct _ITEMIDLIST_ABSOLUTE **)v20 + 27),
                      CoTaskMemFree(pv),
                      v22 >= 0)
                  && (int)DirectUI::Element::SetContentString((DirectUI::Element *)v20, (const unsigned __int16 *)v31) >= 0
                  && (int)GetStringProperty((CControlPanelFolder *)ppv, v30, &PKEY_Comment, v36, 0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v20, v36) >= 0
                  && (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 37), v28) >= 0 )
                {
                  if ( (int)CPL_GetCategoryOfPage(v20[27], (enum tagCPCAT *)&v25) >= 0 && v25 == *((_DWORD *)this + 68) )
                    *((_QWORD *)this + 38) = v28;
                  v23 = 0LL;
                  v28 = 0LL;
                }
                else
                {
                  v23 = v28;
                }
                if ( v23 )
                  DirectUI::Element::Destroy(v23, 1);
              }
              CoTaskMemFree(v31);
            }
            CoTaskMemFree(v30);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          v7 = 0;
        }
        CoTaskMemFree(Src);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v33);
  return (unsigned int)v7;
}
