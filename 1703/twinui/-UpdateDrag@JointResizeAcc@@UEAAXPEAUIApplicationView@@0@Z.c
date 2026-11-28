/*
 * XREFs of ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z @ 0x1802D6500
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800816C4 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F03E4 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?RaisePropertyChangeNotification@JointResizeAcc@@AEAAXH@Z @ 0x1802D63E8 (-RaisePropertyChangeNotification@JointResizeAcc@@AEAAXH@Z.c)
 */

void __fastcall JointResizeAcc::UpdateDrag(
        JointResizeAcc *this,
        IApplicationView *primaryView,
        IApplicationView *secondaryView)
{
  HRESULT ViewTitle; // eax
  HRESULT v7; // eax
  unsigned int v8; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > secondaryText; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > primaryText; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  memset(&primaryText, 0, sizeof(primaryText));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&primaryText);
  primaryText._cchStringData = -1LL;
  primaryText._cchStringDataCapacity = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(primaryView, &primaryText._pszStringData);
  if ( ViewTitle >= 0 )
  {
    memset(&secondaryText, 0, sizeof(secondaryText));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&secondaryText);
    secondaryText._cchStringData = -1LL;
    secondaryText._cchStringDataCapacity = -1LL;
    v7 = ApplicationViewHelpers::GetViewTitle(secondaryView, &secondaryText._pszStringData);
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->m_automationId._cchStringData,
             (HMODULE)&CLSID_OpenControlPanel,
             0x2810u);
      if ( v7 >= 0 )
      {
        JointResizeAcc::RaisePropertyChangeNotification((JointResizeAcc *)((char *)this - 16), 30139);
        JointResizeAcc::RaisePropertyChangeNotification((JointResizeAcc *)((char *)this - 16), 30140);
        goto LABEL_9;
      }
      v8 = 172;
    }
    else
    {
      v8 = 166;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v8, "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v7);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&secondaryText);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0xA3u, "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", ViewTitle);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&primaryText);
}
