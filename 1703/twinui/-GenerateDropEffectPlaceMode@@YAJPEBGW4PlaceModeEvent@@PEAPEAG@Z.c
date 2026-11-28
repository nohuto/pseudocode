/*
 * XREFs of ?GenerateDropEffectPlaceMode@@YAJPEBGW4PlaceModeEvent@@PEAPEAG@Z @ 0x180498258
 * Callers:
 *     ??0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z @ 0x180497934 (--0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z.c)
 *     ?PlaceModeMouseOver@CDragVisualAcc@@UEAAXUtagPOINT@@@Z @ 0x180499190 (-PlaceModeMouseOver@CDragVisualAcc@@UEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18023BD30 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

__int64 __fastcall GenerateDropEffectPlaceMode(const wchar_t *pszItem, PlaceModeEvent event, wchar_t **ppszDropEffect)
{
  char v5; // si
  char v6; // r15
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // ebx
  unsigned int v11; // edx
  wchar_t *pszStringData; // rdi
  int v13; // eax
  int v14; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszText; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFormat; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v18; // [rsp+A8h] [rbp+48h] BYREF
  wchar_t *plen; // [rsp+B0h] [rbp+50h] BYREF

  *ppszDropEffect = 0LL;
  v5 = 1;
  v6 = 0;
  if ( event )
  {
    v7 = event - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 1 )
            return (unsigned int)-2147024809;
          v11 = 10281;
        }
        else
        {
          v11 = 10280;
        }
      }
      else
      {
        v11 = 10282;
      }
    }
    else
    {
      v11 = 10284;
      v5 = 0;
    }
  }
  else
  {
    v11 = 10283;
    v6 = 1;
  }
  memset(&spszFormat, 0, sizeof(spszFormat));
  pszStringData = 0LL;
  v10 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         v11,
         (unsigned __int16)ppszDropEffect,
         (const wchar_t **)&plen,
         &v18) )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszFormat,
            plen,
            v18);
    pszStringData = spszFormat._pszStringData;
    v10 = v13;
  }
  if ( v10 >= 0 )
  {
    if ( v5 )
    {
      memset(&spszText, 0, sizeof(spszText));
      if ( v6 )
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                &spszText,
                pszStringData,
                pszItem);
      else
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszText,
                pszStringData,
                pszItem);
      v10 = v14;
      if ( v14 >= 0 )
      {
        *ppszDropEffect = spszText._pszStringData;
        memset(&spszText, 0, sizeof(spszText));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
    }
    else
    {
      memset(&spszFormat, 0, sizeof(spszFormat));
      *ppszDropEffect = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFormat);
  return (unsigned int)v10;
}
