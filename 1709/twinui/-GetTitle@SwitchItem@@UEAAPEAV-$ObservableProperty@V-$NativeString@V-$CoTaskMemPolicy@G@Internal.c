/*
 * XREFs of ?GetTitle@SwitchItem@@UEAAPEAV?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@XZ @ 0x1800B9EF0
 * Callers:
 *     ?GetTitle@VirtualDesktopItem@@WEI@EAAPEAV?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@XZ @ 0x180107EB0 (-GetTitle@VirtualDesktopItem@@WEI@EAAPEAV-$ObservableProperty@V-$NativeString@V-$CoTaskMemPolicy.c)
 * Callees:
 *     <none>
 */

ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *__fastcall SwitchItem::GetTitle(
        VirtualDesktopItem *this)
{
  return &this->_propTitle;
}
