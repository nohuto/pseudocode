/*
 * XREFs of ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18007582C
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800733C4 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180075120 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071248 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  signed int v3; // ebx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  WCHAR *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  LPCWCH v9; // rsi
  unsigned __int64 v10; // rbx
  wchar_t *v11; // r14
  bool v12; // cl
  _WORD *v13; // rax
  const wchar_t *v14; // r8
  wchar_t v15; // dx
  unsigned __int64 v16; // rbp
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+40h] [rbp-28h]
  RTL_SRWLOCK *v21; // [rsp+70h] [rbp+8h] BYREF

  v21 = this;
  v2 = 0LL;
  lpString2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &lpString2,
           a2,
           -1LL);
    if ( v3 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
      v4 = v19;
      v5 = 0LL;
      if ( v19 )
      {
        v6 = (WCHAR *)lpString2;
        do
        {
          if ( !wcschr(L" ", v6[v5]) )
            break;
          ++v5;
        }
        while ( v5 < v4 );
        if ( v5 )
        {
          v7 = v4 - v5;
          memmove_0(v6, &v6[v5], 2 * v7 + 2);
          v19 = v7;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
      v8 = v19;
      v9 = lpString2;
      v10 = v19;
      if ( v19 )
      {
        v11 = (wchar_t *)&lpString2[v19 - 1];
        do
        {
          if ( !wcschr(L" ", *v11) )
            break;
          --v11;
          --v10;
        }
        while ( v10 );
        if ( v10 != v8 )
        {
          v9[v10] = 0;
          v19 = v10;
        }
      }
      v12 = !v9 || !*v9;
      v3 = v12 ? 0x80070057 : 0;
      if ( !v12 )
      {
        v13 = v9;
        if ( *v9 )
        {
          while ( 1 )
          {
            v14 = L"\\/:*?\"<>|'";
            if ( asc_180304DC8[0] )
              break;
LABEL_26:
            if ( !*++v13 )
              goto LABEL_27;
          }
          v15 = asc_180304DC8[0];
          while ( v15 != *v13 )
          {
            v15 = v14[1];
            ++v14;
            if ( !v15 )
              goto LABEL_26;
          }
          v3 = -2147024809;
        }
        else
        {
LABEL_27:
          AcquireSRWLockShared(&SRWLock);
          v21 = &SRWLock;
          v16 = xmmword_1803B6E40;
          if ( (_QWORD)xmmword_1803B6E40 )
          {
            while ( CompareStringOrdinal(
                      *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)&xmmword_1803B6E30 + 1) + 8 * v2) + 8LL) + 272LL),
                      -1,
                      v9,
                      -1,
                      1) != 2 )
            {
              if ( ++v2 >= v16 )
                goto LABEL_33;
            }
            v3 = -2147024713;
          }
LABEL_33:
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
        }
      }
    }
  }
  else
  {
    v3 = -2147024809;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)v3;
}
