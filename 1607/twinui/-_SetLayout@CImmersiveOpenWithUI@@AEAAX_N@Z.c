/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18039ABB4
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180395A60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180399E7C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180574844 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180580410 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CImmersiveOpenWithUI::_SetLayout(CImmersiveOpenWithUI *this, char a2, __int64 a3, HINSTANCE a4)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v8; // r9
  HINSTANCE v9; // r9
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned int v12; // edi
  DirectUI::Element *v13; // rsi
  DirectUI::Element *v14; // rcx
  int v15; // edx
  DirectUI::Element *v16; // rcx
  int v17; // edx
  DirectUI::Element *v18; // rcx
  int v19; // edx
  DirectUI::Element *v20; // rcx
  int v21; // edx
  int v22; // eax
  __int64 v23; // r9
  HINSTANCE v24; // r9
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  DirectUI::Element *v27; // rsi
  unsigned __int16 *v28; // [rsp+20h] [rbp-20h] BYREF
  __int64 v29; // [rsp+28h] [rbp-18h]
  __int64 v30; // [rsp+30h] [rbp-10h]

  if ( (*((_BYTE *)this + 504) & 1) != 0 )
  {
    if ( *((_WORD *)this + 518) )
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 9),
        L"WarningMessage",
        (const unsigned __int16 *)this + 518,
        a4);
    v6 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v6);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3208LL, &v28, v8) >= 0 )
      DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 28), L"OptionsButtonText", v28, v9);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 28), 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  }
  else
  {
    v10 = StrToID(L"WarningMessage");
    v11 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v10);
    v12 = 0;
    v13 = v11;
    if ( v11 )
    {
      DirectUI::Element::SetVisible(v11, 0);
      DirectUI::Element::SetLayoutPos(v13, -3);
    }
    v14 = (DirectUI::Element *)*((_QWORD *)this + 11);
    if ( (*((_DWORD *)this + 126) & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(v14, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 11), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 16), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 1);
      v15 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v14, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 11), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 16), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 0);
      v15 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), v15);
    v16 = (DirectUI::Element *)*((_QWORD *)this + 13);
    if ( (*((_DWORD *)this + 126) & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(v16, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 1);
      v17 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v16, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 0);
      v17 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 23), v17);
    v18 = (DirectUI::Element *)*((_QWORD *)this + 12);
    if ( (*((_DWORD *)this + 126) & 0x400) != 0 )
    {
      DirectUI::Element::SetVisible(v18, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 14), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 1);
      v19 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v18, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 14), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 0);
      v19 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 24), v19);
    v20 = (DirectUI::Element *)*((_QWORD *)this + 15);
    if ( (*((_DWORD *)this + 126) & 0x300) != 0 )
    {
      DirectUI::Element::SetVisible(v20, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 1);
      v21 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v20, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 0);
      v21 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), v21);
    v22 = *((_DWORD *)this + 126);
    if ( (v22 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 28), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 28), -3);
    }
    else if ( (v22 & 4) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 28), 1);
    }
    else if ( (v22 & 0x40) != 0 && (*((_BYTE *)this + 488) & 8) == 0 && !*((_QWORD *)this + 197) )
    {
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3103LL, &v28, v23) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(
          *((struct DirectUI::Element **)this + 28),
          L"OptionsButtonText",
          v28,
          v24);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 28), 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    }
    if ( (*((_BYTE *)this + 504) & 8) != 0 )
    {
      if ( *((_DWORD *)this + 97) )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 26), 1);
      }
      if ( (*((_BYTE *)this + 504) & 0x10) == 0 )
      {
        v25 = StrToID(L"FindInPCButton");
        v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v25);
        v27 = v26;
        if ( v26 )
        {
          DirectUI::Element::SetVisible(v26, 1);
          DirectUI::Element::SetLayoutPos(v27, 1);
        }
      }
    }
    if ( (*((_BYTE *)this + 504) & 2) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 29), 1);
      LOBYTE(v12) = a2 != 0;
      DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 29), v12);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 29), 1);
    }
  }
}
