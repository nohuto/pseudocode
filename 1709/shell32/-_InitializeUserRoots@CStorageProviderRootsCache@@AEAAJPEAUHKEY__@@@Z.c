/*
 * XREFs of ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x180041800
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180041BD4 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18000E3D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHEnumStringValueW @ 0x18007CB80 (SHEnumStringValueW.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800820FC (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18009DAF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::_InitializeUserRoots(CStorageProviderRootsCache *this, HKEY a2)
{
  int v2; // ebx
  unsigned int v3; // r14d
  HKEY v4; // rax
  CStorageProviderRootsCache *v5; // r12
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  void *v8; // rcx
  STRSAFE_LPWSTR v9; // r15
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  int v14; // eax
  DWORD v15; // r13d
  LPVOID *v16; // rax
  LPVOID *v17; // rdi
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r14
  STRSAFE_LPWSTR *v20; // rsi
  void *v21; // rcx
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // r12
  __int64 v24; // rdx
  LPVOID **v25; // rdx
  unsigned __int64 v27; // rdi
  char v28; // si
  __int64 v29; // rbx
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r9
  unsigned int v33; // [rsp+60h] [rbp-A0h]
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxValueLen; // [rsp+88h] [rbp-78h] BYREF
  DWORD cValues; // [rsp+8Ch] [rbp-74h] BYREF
  int v39; // [rsp+90h] [rbp-70h] BYREF
  STRSAFE_LPWSTR pszDest[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v41[184]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0;
  v33 = 0;
  v3 = 0;
  v4 = a2;
  v5 = this;
  while ( v3 < 2 )
  {
    v6 = RegOpenKeyExW(v4, (LPCWSTR)(&CStorageProviderRootsCache::s_rgUserRootsRegistryKey)[v3], 0, 0x20119u, &hKey);
    v2 = v6;
    if ( v6 > 0 )
      v2 = (unsigned __int16)v6 | 0x80070000;
    if ( v2 < 0 )
    {
      if ( (unsigned int)IsErrorNotFoundHResult(v2) )
        v2 = 0;
    }
    else
    {
      v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, &cbMaxValueLen, 0LL, 0LL);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
      if ( v2 >= 0 )
      {
        v9 = 0LL;
        pszDest[1] = (STRSAFE_LPWSTR)-1LL;
        v10 = -1LL;
        pszDest[2] = (STRSAFE_LPWSTR)-1LL;
        v11 = cbMaxValueLen >> 1;
        v12 = (unsigned int)v11;
        v13 = v11 + 1;
        if ( v13 >= v12 )
          v10 = v13;
        v2 = v13 < v12 ? 0x80070216 : 0;
        if ( v13 >= v12 )
        {
          v9 = 0LL;
          pszDest[0] = 0LL;
          if ( is_mul_ok(v10, 2uLL) )
          {
            v14 = CTCoAllocPolicy::Alloc(v8, (v10 * (unsigned __int128)2uLL) >> 64, 2 * v10, (void **)pszDest);
            v9 = pszDest[0];
            v2 = v14;
            if ( v14 >= 0 )
              StringCchCopyNExW(pszDest[0], v10, 0LL, (unsigned int)v12, 0LL, 0LL, 0x300u);
          }
          else
          {
            v2 = -2147024362;
          }
        }
        v15 = 0;
        while ( 2 )
        {
          if ( v2 < 0 || v15 >= cValues )
          {
            if ( v9 )
              CoTaskMemFree(v9);
            goto LABEL_50;
          }
          v39 = 184;
          v2 = SHEnumStringValueW(hKey, v15, v41, &v39);
          if ( v2 < 0 )
          {
LABEL_43:
            if ( v9 )
              *v9 = 0;
            ++v15;
            continue;
          }
          break;
        }
        if ( v3 )
        {
          v27 = 0LL;
          do
          {
            if ( v27 >= *((_QWORD *)v5 + 31) )
              break;
            if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                                 *(_QWORD *)(*((_QWORD *)v5 + 30) + 8 * v27),
                                 v41,
                                 -1LL) == 2 )
            {
              v28 = 1;
              v29 = *(_QWORD *)(*((_QWORD *)v5 + 30) + 8 * v27) + 48LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
              *(_QWORD *)(v29 + 8) = -1LL;
              v32 = -1LL;
              *(_QWORD *)(v29 + 16) = -1LL;
              do
                ++v32;
              while ( v9[v32] );
              v2 = _AllocStringWorker<CTCoAllocPolicy>(v31, v30, (_DWORD)v9, v32);
            }
            else
            {
              v28 = 0;
            }
            ++v27;
          }
          while ( !v28 );
          goto LABEL_42;
        }
        v16 = (LPVOID *)LocalAlloc(0x40u, 0x48uLL);
        v17 = v16;
        if ( !v16 )
        {
          v2 = -2147024882;
          goto LABEL_43;
        }
        if ( *v16 )
        {
          CoTaskMemFree(*v16);
          *v17 = 0LL;
        }
        v17[1] = (LPVOID)-1LL;
        v18 = -1LL;
        v17[2] = (LPVOID)-1LL;
        do
          ++v18;
        while ( v41[v18] );
        v19 = v18 + 1;
        *v17 = 0LL;
        if ( v18 + 1 >= v18 )
        {
          *v17 = 0LL;
          if ( is_mul_ok(v19, 2uLL) )
          {
            v2 = CTCoAllocPolicy::Alloc(0LL, (v19 * (unsigned __int128)2uLL) >> 64, 2 * v19, v17);
            if ( v2 >= 0 )
              StringCchCopyNExW((STRSAFE_LPWSTR)*v17, v18 + 1, v41, v18, 0LL, 0LL, 0x300u);
          }
          else
          {
            v2 = -2147024362;
          }
          if ( v2 < 0 )
            goto LABEL_63;
          v20 = (STRSAFE_LPWSTR *)(v17 + 3);
          v21 = v17[3];
          if ( v21 )
          {
            CoTaskMemFree(v21);
            *v20 = 0LL;
          }
          v17[4] = (LPVOID)-1LL;
          v22 = -1LL;
          v17[5] = (LPVOID)-1LL;
          do
            ++v22;
          while ( v9[v22] );
          v23 = v22 + 1;
          *v20 = 0LL;
          if ( v22 + 1 >= v22 )
          {
            *v20 = 0LL;
            if ( is_mul_ok(v23, 2uLL) )
            {
              v2 = CTCoAllocPolicy::Alloc(v21, (v23 * (unsigned __int128)2uLL) >> 64, 2 * v23, v17 + 3);
              if ( v2 >= 0 )
                StringCchCopyNExW(*v20, v22 + 1, v9, v22, 0LL, 0LL, 0x300u);
            }
            else
            {
              v2 = -2147024362;
            }
            v5 = this;
            if ( v2 >= 0 )
            {
              v2 = 0;
              v24 = *((_QWORD *)this + 31);
              if ( v24 != *((_QWORD *)this + 33)
                || (v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                           (__int64)this + 240,
                           v24 + 1),
                    v2 >= 0) )
              {
                v25 = (LPVOID **)(*((_QWORD *)this + 30) + 8 * (*((_QWORD *)this + 31))++);
                if ( v25 )
                  *v25 = v17;
              }
              if ( v2 >= 0 )
              {
LABEL_42:
                v3 = v33;
                goto LABEL_43;
              }
            }
LABEL_63:
            LocalFree(v17);
            goto LABEL_42;
          }
          v5 = this;
        }
        v2 = -2147024362;
        goto LABEL_63;
      }
LABEL_50:
      RegCloseKey(hKey);
    }
    v4 = a2;
    v33 = ++v3;
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  return (unsigned int)v2;
}
