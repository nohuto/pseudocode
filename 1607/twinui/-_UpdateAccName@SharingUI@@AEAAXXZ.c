/*
 * XREFs of ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1804FAFF4
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804FAD10 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804FAE88 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1805749B4 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

void __fastcall SharingUI::_UpdateAccName(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  const unsigned __int16 *v11; // rax
  __int64 v12; // r9
  unsigned __int16 *v13[4]; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Value *v14; // [rsp+50h] [rbp+10h] BYREF

  memset(v13, 0, 24);
  v2 = StrToID(L"eMainView");
  if ( this[75] == DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (WCHAR **)v13,
                (HINSTANCE)&_ImageBase,
                2722LL,
                this[35]) >= 0 )
    {
      v3 = StrToID(L"eInlineErrorText");
      Descendent = DirectUI::Element::FindDescendent(this[74], v3);
      if ( Descendent )
      {
        v14 = 0LL;
        ContentString = DirectUI::Element::GetContentString(Descendent, &v14);
        if ( ContentString )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v13,
            (__int64)L"\n%s",
            ContentString);
        CValuePtr::Release(&v14);
      }
      v6 = StrToID(L"eSelectorButton");
      v7 = DirectUI::Element::FindDescendent(this[75], v6);
      DUI_SetElementStringProperty(v7, DirectUI::Element::AccNameProp, v13[0], 0LL);
    }
  }
  else
  {
    v8 = StrToID(L"eGeneralError");
    if ( this[75] == DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8) )
    {
      v14 = 0LL;
      v9 = StrToID(L"eGeneralErrorText");
      v10 = DirectUI::Element::FindDescendent(this[75], v9);
      v11 = DirectUI::Element::GetContentString(v10, &v14);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v13,
                  (__int64)v11,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v12) >= 0 )
        DUI_SetElementStringProperty(this[75], DirectUI::Element::AccNameProp, v13[0], 0LL);
      CValuePtr::Release(&v14);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
}
