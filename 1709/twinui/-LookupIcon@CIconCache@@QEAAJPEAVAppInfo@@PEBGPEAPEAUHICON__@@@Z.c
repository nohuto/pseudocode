/*
 * XREFs of ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803B5648
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803B53F0 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18021A270 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803B4A20 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CIconCache::LookupIcon(
        CIconCache *this,
        CLauncherSettings *pAppInfo,
        const wchar_t *pszIconPath,
        HICON__ **phIcon)
{
  unsigned int i; // ebx
  int IconFromImagePath; // esi
  HICON v10; // rdx
  HICON v11; // rbx
  HICON v12; // rax
  HICON__ *v13; // r14
  int v14; // eax
  __int64 nSize; // rcx
  CIconCache::_tagCacheElement *pCache; // rax
  wchar_t *pszStringData; // rdx
  __int64 v18; // rcx
  CIconCache::_tagCacheElement *v19; // rax
  HICON v20; // rax
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > spszIconPath; // [rsp+20h] [rbp-38h] BYREF

  *phIcon = 0LL;
  if ( this->_pCache && pszIconPath && *pszIconPath )
  {
    for ( i = 0; i < this->_nSize; ++i )
    {
      if ( !_wcsicmp(pszIconPath, this->_pCache[i].pszPath) )
        break;
    }
    if ( i == this->_nSize )
    {
      IconFromImagePath = CreateIconFromImagePath(pAppInfo, pszIconPath, phIcon);
      if ( IconFromImagePath >= 0 )
      {
        v10 = *phIcon;
        v11 = 0LL;
        memset(&spszIconPath, 0, sizeof(spszIconPath));
        v12 = DuplicateIcon(0LL, v10);
        v13 = v12;
        if ( v12 )
        {
          v11 = v12;
          v14 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                  &spszIconPath,
                  pszIconPath,
                  0xFFFFFFFFFFFFFFFFuLL);
          if ( v14 >= 0 )
          {
            nSize = this->_nSize;
            if ( (_DWORD)nSize == this->_nMaxElements )
              v14 = -2147418113;
            if ( v14 >= 0 )
            {
              pCache = this->_pCache;
              pszStringData = spszIconPath._pszStringData;
              v11 = 0LL;
              spszIconPath._pszStringData = 0LL;
              spszIconPath._cchStringDataCapacity = 0LL;
              pCache[nSize].pszPath = pszStringData;
              v18 = this->_nSize;
              v19 = this->_pCache;
              spszIconPath._cchStringData = 0LL;
              v19[v18].hIcon = v13;
              ++this->_nSize;
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszIconPath);
        if ( v11 )
          DestroyIcon(v11);
      }
    }
    else
    {
      v20 = DuplicateIcon(0LL, this->_pCache[i].hIcon);
      IconFromImagePath = 0;
      *phIcon = v20;
      if ( !v20 )
        return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147221497;
  }
  return (unsigned int)IconFromImagePath;
}
