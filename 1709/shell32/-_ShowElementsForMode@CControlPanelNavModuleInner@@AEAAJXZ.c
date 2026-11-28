/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802C1D5C
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x18017F810 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x1802C1310 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800879B8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800E91D0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1802C174C (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1802C18C4 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x1802C1990 (-_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1802C19F0 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_ShowElementsForMode(CControlPanelNavModuleInner *this)
{
  int v1; // r14d
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  char v8; // bl
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  int v12; // eax
  int v13; // ecx
  unsigned __int16 v14; // ax
  char v15; // bp
  int v16; // edi
  __int64 v17; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v19; // rax
  __int64 Children; // rax
  __int64 v21; // rax
  int v22; // edi
  int v23; // ebx
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  struct CAnimationCallback *v26; // r9
  int v27; // eax
  struct DirectUI::Element *v28; // rdx
  __int64 v29; // r8
  DirectUI::Value *v31; // [rsp+20h] [rbp-48h] BYREF
  CControlPanelNavModuleInner *v32; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v33; // [rsp+30h] [rbp-38h] BYREF

  v32 = this;
  v33 = 0;
  v1 = 0;
  DirectUI::Element::StartDefer(this, &v33);
  if ( !*((_QWORD *)this + 36) )
  {
    v3 = StrToID(L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    if ( Descendent )
    {
      v5 = StrToID(L"CPLink");
      *((_QWORD *)this + 36) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  if ( !*((_QWORD *)this + 37) )
  {
    v6 = StrToID(L"CategoryList");
    *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(this, v6);
  }
  v7 = *((_DWORD *)this + 64);
  v8 = 1;
  if ( v7 == 1 || *((_DWORD *)this + 65) == 1 && v7 == 2 )
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 37), 1);
    DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 37), 255);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 37), -3);
  }
  if ( *((_DWORD *)this + 64) == 2
    || (v1 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(
               (DirectUI::Element **)this,
               *((_BYTE *)this + 264)),
        v1 >= 0) )
  {
    if ( !*((_BYTE *)this + 267) )
      v1 = CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 0);
  }
  if ( *((_QWORD *)this + 35)
    || (v10 = StrToID(L"NavPanel"),
        v11 = DirectUI::Element::FindDescendent(this, v10),
        (*((_QWORD *)this + 35) = v11) != 0LL) )
  {
    v12 = *((_DWORD *)this + 64);
    v13 = *((_DWORD *)this + 65);
    if ( v12 == v13 || v13 == 1 && v12 == 2 || v13 == 2 && v12 == 1 )
    {
      if ( !*((_QWORD *)this + 44) )
      {
        v24 = DirectUI::HAllocAndZero((DirectUI *)0x20);
        if ( v24 )
        {
          *v24 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v24[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          v24[2] = 0LL;
          *((_BYTE *)v24 + 24) = 0;
          *((_DWORD *)v24 + 7) = 1;
        }
        else
        {
          v24 = 0LL;
        }
        *((_QWORD *)this + 44) = v24;
      }
      if ( !*((_QWORD *)this + 45) )
      {
        v25 = DirectUI::HAllocAndZero((DirectUI *)0x20);
        if ( v25 )
        {
          *v25 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v25[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          v25[2] = 0LL;
          *((_BYTE *)v25 + 24) = 0;
          *((_DWORD *)v25 + 7) = 1;
        }
        else
        {
          v25 = 0LL;
        }
        *((_QWORD *)this + 45) = v25;
      }
      v26 = (struct CAnimationCallback *)*((_QWORD *)this + 44);
      if ( !v26 || !*((_QWORD *)this + 45) )
      {
        v1 = -2147024882;
        goto LABEL_63;
      }
      v27 = *((_DWORD *)this + 65);
      if ( v27 == 1 )
      {
        if ( *((_DWORD *)this + 64) != 2 )
          goto LABEL_63;
        CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 37), v9, v26);
        CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 39));
        v28 = (struct DirectUI::Element *)*((_QWORD *)this + 40);
      }
      else
      {
        if ( v27 != 2 || *((_DWORD *)this + 64) != 1 )
          goto LABEL_63;
        CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 39), v9, v26);
        CControlPanelNavModuleInner::_FadeOut(
          this,
          *((struct DirectUI::Element **)this + 40),
          v29,
          *((struct CAnimationCallback **)this + 45));
        v28 = (struct DirectUI::Element *)*((_QWORD *)this + 37);
      }
      CControlPanelNavModuleInner::_FadeIn(this, v28);
      goto LABEL_63;
    }
    if ( *((_BYTE *)this + 269) || v12 == 1 )
    {
      if ( !*((_QWORD *)this + 42) )
      {
        v14 = StrToID(L"NavPanelContent");
        *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 35), v14);
      }
      v15 = *((_BYTE *)this + 266);
      if ( v15 )
        v16 = (*((_BYTE *)this + 268) != 0 ? 24576 : 12288) | 0x10000000;
      else
        v16 = 0;
      DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 35), v16);
      DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 42), v16);
      DirectUI::Element::SetAnimation(this, v16);
      if ( v15 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0d(v17, &Shell32_ControlPanel_NavPane_TransitionAnimation, 1LL);
      Parent = DirectUI::Element::GetParent(this);
      v19 = DirectUI::Element::GetParent(Parent);
      v31 = 0LL;
      Children = DirectUI::Element::GetChildren(v19, &v31);
      if ( Children )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v21 = *(_QWORD *)(Children + 8);
        else
          v21 = Children + 8;
        if ( !v15 || *((_DWORD *)this + 65) == 2 )
          v8 = 0;
        DirectUI::Element::SetAnimation(*(DirectUI::Element **)(v21 + 8), v8 != 0 ? 0x10001000 : 0);
      }
      if ( v31 )
        DirectUI::Value::Release(v31);
    }
    v22 = DirectUI::RelPixToPixel((DirectUI *)0xC8);
    v23 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    DirectUI::Element::SetWidth(this, v22);
    DirectUI::Element::SetMinSize(this, v22, v23);
  }
LABEL_63:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v32);
  return (unsigned int)v1;
}
