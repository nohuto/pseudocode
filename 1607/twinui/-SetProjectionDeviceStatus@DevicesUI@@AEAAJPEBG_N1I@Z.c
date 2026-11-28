/*
 * XREFs of ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1805B7980
 * Callers:
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x1805B7A40 (-SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1805B81F8 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1805B82C8 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802ED47C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180333DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1805BDC88 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 */

__int64 __fastcall DevicesUI::SetProjectionDeviceStatus(
        CCollapsibleDeviceList **this,
        const unsigned __int16 *a2,
        __int64 a3,
        char a4,
        unsigned int a5)
{
  bool v5; // di
  int v8; // ebx
  unsigned __int64 v9; // r8
  char *v10; // rdx
  char *v12; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v13[4]; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int16 v14; // [rsp+78h] [rbp+20h] BYREF

  memset(v13, 0, 24);
  v5 = a3;
  if ( a4 )
  {
    v8 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            a5,
            a3,
            (const unsigned __int16 **)&v12,
            &v14) )
      goto LABEL_6;
    v9 = v14;
    v10 = v12;
  }
  else
  {
    v9 = -1LL;
    v10 = (char *)&pszDefault;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)v13,
         v10,
         v9);
LABEL_6:
  if ( v8 >= 0 )
    CCollapsibleDeviceList::SetStatus(this[55], a2, v13[0], v5);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)v8;
}
