/*
 * XREFs of ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180077724
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800752AC (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800770B0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007444C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  WCHAR *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rsi
  wchar_t *v11; // r14
  const WCHAR *v12; // rax
  const wchar_t *v13; // rdx
  wchar_t v14; // cx
  unsigned __int64 v15; // rbp
  LPCWCH lpString2; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-28h]
  __int64 v19; // [rsp+48h] [rbp-20h]
  RTL_SRWLOCK *v20; // [rsp+70h] [rbp+8h] BYREF

  v20 = this;
  v2 = 0LL;
  lpString2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( !a2 )
  {
LABEL_29:
    v3 = -2147024809;
    goto LABEL_30;
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &lpString2,
         a2,
         -1LL);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
    v4 = 0LL;
    v5 = v18;
    if ( v18 )
    {
      v6 = (WCHAR *)lpString2;
      do
      {
        if ( !wcschr(L" ", v6[v4]) )
          break;
        ++v4;
      }
      while ( v4 < v5 );
      if ( v4 )
      {
        v7 = v5 - v4;
        memmove_0(v6, &v6[v4], 2 * v7 + 2);
        v18 = v7;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
    v8 = v18;
    v9 = v18;
    v10 = lpString2;
    if ( v18 )
    {
      v11 = (wchar_t *)&lpString2[v18 - 1];
      do
      {
        if ( !wcschr(L" ", *v11) )
          break;
        --v11;
        --v9;
      }
      while ( v9 );
      if ( v9 != v8 )
      {
        v10[v9] = 0;
        v18 = v9;
      }
    }
    if ( v10 && *v10 )
    {
      v3 = 0;
      v12 = v10;
      while ( 1 )
      {
        v13 = L"\\/:*?\"<>|'";
        if ( asc_18033A138[0] )
          break;
LABEL_22:
        if ( !*++v12 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_180403930, &v20);
          v15 = qword_1804038F0;
          if ( qword_1804038F0 )
          {
            while ( CompareStringOrdinal(
                      *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)&xmmword_1804038E0 + 1) + 8 * v2) + 8LL) + 256LL),
                      -1,
                      v10,
                      -1,
                      1) != 2 )
            {
              if ( ++v2 >= v15 )
                goto LABEL_28;
            }
            v3 = -2147024713;
          }
LABEL_28:
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
          goto LABEL_30;
        }
      }
      v14 = asc_18033A138[0];
      while ( v14 != *v12 )
      {
        v14 = *++v13;
        if ( !*v13 )
          goto LABEL_22;
      }
    }
    goto LABEL_29;
  }
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)v3;
}
