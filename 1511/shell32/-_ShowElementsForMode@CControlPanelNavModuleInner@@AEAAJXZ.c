/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180040E94
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180040520 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180040D80 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180040B6C (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800DCE28 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1803B0030 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x1803B0104 (-_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1803B0168 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_ShowElementsForMode(CControlPanelNavModuleInner *this)
{
  int v1; // ebp
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  unsigned __int64 v8; // rdx
  int v9; // r8d
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // edi
  int v15; // edx
  int v16; // ebx
  _QWORD *v18; // rax
  unsigned __int16 v19; // ax
  char v20; // di
  int v21; // ebx
  __int64 v22; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v24; // rax
  __int64 Children; // rax
  __int64 v26; // rax
  int v27; // edx
  _QWORD *v28; // rax
  struct CAnimationCallback *v29; // r9
  int v30; // eax
  int v31; // r8d
  int v32; // r8d
  struct DirectUI::Element *v33; // rdx
  int v34; // r8d
  DirectUI::Value *v35; // [rsp+20h] [rbp-48h] BYREF
  CControlPanelNavModuleInner *v36; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v37; // [rsp+30h] [rbp-38h] BYREF

  v36 = this;
  v37 = 0;
  v1 = 0;
  DirectUI::Element::StartDefer(this, &v37);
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
    || (v1 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(this, *((_BYTE *)this + 264)), v1 >= 0) )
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
        v18 = DirectUI::HAllocAndZero((DirectUI *)0x20, v8);
        if ( v18 )
        {
          *v18 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v18[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          v18[2] = 0LL;
          *((_BYTE *)v18 + 24) = 0;
          *((_DWORD *)v18 + 7) = 1;
        }
        else
        {
          v18 = 0LL;
        }
        *((_QWORD *)this + 44) = v18;
      }
      if ( !*((_QWORD *)this + 45) )
      {
        v28 = DirectUI::HAllocAndZero((DirectUI *)0x20, v8);
        if ( v28 )
        {
          *v28 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v28[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          v28[2] = 0LL;
          *((_BYTE *)v28 + 24) = 0;
          *((_DWORD *)v28 + 7) = 1;
        }
        else
        {
          v28 = 0LL;
        }
        *((_QWORD *)this + 45) = v28;
      }
      v29 = (struct CAnimationCallback *)*((_QWORD *)this + 44);
      if ( !v29 || !*((_QWORD *)this + 45) )
      {
        v1 = -2147024882;
        goto LABEL_20;
      }
      v30 = *((_DWORD *)this + 65);
      if ( v30 == 1 && *((_DWORD *)this + 64) == 2 )
      {
        CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 37), v9, v29);
        CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 39), v31);
        v33 = (struct DirectUI::Element *)*((_QWORD *)this + 40);
      }
      else
      {
        if ( v30 != 2 || *((_DWORD *)this + 64) != 1 )
          goto LABEL_20;
        CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 39), v9, v29);
        CControlPanelNavModuleInner::_FadeOut(
          this,
          *((struct DirectUI::Element **)this + 40),
          v34,
          *((struct CAnimationCallback **)this + 45));
        v33 = (struct DirectUI::Element *)*((_QWORD *)this + 37);
      }
      CControlPanelNavModuleInner::_FadeIn(this, v33, v32);
      goto LABEL_20;
    }
    if ( *((_BYTE *)this + 269) || v12 == 1 )
    {
      if ( !*((_QWORD *)this + 42) )
      {
        v19 = StrToID(L"NavPanelContent");
        *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 35), v19);
      }
      v20 = *((_BYTE *)this + 266);
      if ( v20 )
        v21 = (*((_BYTE *)this + 268) != 0 ? 24576 : 12288) | 0x10000000;
      else
        v21 = 0;
      DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 35), v21);
      DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 42), v21);
      DirectUI::Element::SetAnimation(this, v21);
      if ( v20 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q(v22, &Shell32_ControlPanel_NavPane_TransitionAnimation, 1LL);
      Parent = DirectUI::Element::GetParent(this);
      v24 = DirectUI::Element::GetParent(Parent);
      v35 = 0LL;
      Children = DirectUI::Element::GetChildren(v24, &v35);
      if ( Children )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v26 = *(_QWORD *)(Children + 8);
        else
          v26 = Children + 8;
        if ( !v20 || (v27 = 268439552, *((_DWORD *)this + 65) == 2) )
          v27 = 0;
        DirectUI::Element::SetAnimation(*(DirectUI::Element **)(v26 + 8), v27);
      }
      if ( v35 )
        DirectUI::Value::Release(v35);
    }
    v14 = DirectUI::RelPixToPixel((DirectUI *)0xC8, v8);
    v16 = DirectUI::RelPixToPixel((DirectUI *)0xA, v15);
    DirectUI::Element::SetWidth(this, v14);
    DirectUI::Element::SetMinSize(this, v14, v16);
  }
LABEL_20:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v36);
  return (unsigned int)v1;
}
