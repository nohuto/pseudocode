/*
 * XREFs of ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x18057B01C
 * Callers:
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803D5654 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803D5FF0 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18050B5D8 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 */

__int64 __fastcall GetPropertyKeyFromBindingPropertyName(const unsigned __int16 *a1, struct _tagpropertykey *a2)
{
  int v3; // ebx
  DWORD pid; // eax
  PCWSTR pszName[3]; // [rsp+20h] [rbp-48h] BYREF
  PROPERTYKEY ppropkey; // [rsp+38h] [rbp-30h] BYREF

  memset(pszName, 0, sizeof(pszName));
  *a2 = PKEY_Null;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)pszName,
         (__int64)a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(pszName);
    v3 = PSGetPropertyKeyFromName(pszName[0], &ppropkey);
    if ( v3 >= 0 )
    {
      pid = ppropkey.pid;
      a2->fmtid = ppropkey.fmtid;
      a2->pid = pid;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszName);
  return (unsigned int)v3;
}
