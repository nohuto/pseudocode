/*
 * XREFs of ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1800A233C
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A2628 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     SHEnumStringValueW @ 0x18007FA68 (SHEnumStringValueW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800A2944 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::_InitializeUserRoots(CStorageProviderRootsCache *this, HKEY a2)
{
  int v2; // ebx
  unsigned int v3; // r15d
  HKEY v4; // rax
  CStorageProviderRootsCache *v5; // rdi
  LSTATUS v6; // eax
  LSTATUS v8; // eax
  DWORD v9; // r13d
  int v10; // edx
  int v11; // ecx
  DWORD v12; // r12d
  BYTE *v13; // r14
  void *v14; // rcx
  _QWORD *v15; // rsi
  int v16; // edx
  __int64 v17; // r9
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  CStorageProviderRootsCache *v23; // r13
  unsigned __int64 v24; // rdi
  char v25; // si
  __int64 v26; // rbx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r9
  DWORD phkResult; // [rsp+20h] [rbp-E0h]
  DWORD v31; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-9Ch]
  DWORD v33; // [rsp+68h] [rbp-98h]
  CStorageProviderRootsCache *v34; // [rsp+70h] [rbp-90h]
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  HKEY v36; // [rsp+80h] [rbp-80h]
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  DWORD cbMaxValueLen; // [rsp+90h] [rbp-70h] BYREF
  DWORD cValues; // [rsp+94h] [rbp-6Ch] BYREF
  DWORD v40; // [rsp+98h] [rbp-68h] BYREF
  BYTE *v41; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-58h]
  __int64 v43; // [rsp+B0h] [rbp-50h]
  WCHAR v44[184]; // [rsp+C0h] [rbp-40h] BYREF

  v36 = a2;
  v2 = 0;
  v32 = 0;
  v3 = 0;
  v34 = this;
  v4 = a2;
  v5 = this;
  do
  {
    if ( v3 >= 2 )
      break;
    v6 = RegOpenKeyExW(v4, (LPCWSTR)(&CStorageProviderRootsCache::s_rgUserRootsRegistryKey)[v3], 0, 0x20119u, &hKey);
    v2 = v6;
    if ( v6 > 0 )
      v2 = (unsigned __int16)v6 | 0x80070000;
    if ( v2 >= 0 )
    {
      v8 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, &cbMaxValueLen, 0LL, 0LL);
      v2 = v8;
      if ( v8 > 0 )
        v2 = (unsigned __int16)v8 | 0x80070000;
      if ( v2 >= 0 )
      {
        v9 = cbMaxValueLen >> 1;
        v33 = cbMaxValueLen >> 1;
        v31 = cbMaxValueLen >> 1;
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v41);
        v42 = -1LL;
        v43 = -1LL;
        v2 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0, v9);
        v12 = 0;
        if ( v2 >= 0 )
        {
          v13 = v41;
          do
          {
            if ( v12 >= cValues )
              break;
            v40 = 184;
            v2 = SHEnumStringValueW(hKey, v12, v44, &v40, phkResult, v13, &v31);
            if ( v2 >= 0 )
            {
              if ( v3 )
              {
                v23 = v34;
                v24 = 0LL;
                do
                {
                  if ( v24 >= *((_QWORD *)v23 + 15) )
                    break;
                  if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                                       *(_QWORD *)(*((_QWORD *)v23 + 14) + 8 * v24),
                                       v44,
                                       -1LL) == 2 )
                  {
                    v25 = 1;
                    v26 = *(_QWORD *)(*((_QWORD *)v23 + 14) + 8 * v24) + 48LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v26);
                    *(_QWORD *)(v26 + 8) = -1LL;
                    v29 = -1LL;
                    *(_QWORD *)(v26 + 16) = -1LL;
                    do
                      ++v29;
                    while ( *(_WORD *)&v13[2 * v29] );
                    v2 = _AllocStringWorker<CTCoAllocPolicy>(v28, v27, (_DWORD)v13, v29);
                  }
                  else
                  {
                    v25 = 0;
                  }
                  ++v24;
                }
                while ( !v25 );
                v3 = v32;
                v9 = v33;
              }
              else
              {
                v2 = CTLocalAllocPolicy::Alloc(v14, 0x40u, 0x48uLL, &hMem);
                if ( v2 >= 0 )
                {
                  v15 = hMem;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(hMem);
                  v15[1] = -1LL;
                  v17 = -1LL;
                  v15[2] = -1LL;
                  do
                    ++v17;
                  while ( v44[v17] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>((unsigned int)v44, v16, (unsigned int)v44, v17);
                  if ( v2 < 0 )
                    goto LABEL_35;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v15 + 3);
                  v15[4] = -1LL;
                  v20 = -1LL;
                  v15[5] = -1LL;
                  do
                    ++v20;
                  while ( *(_WORD *)&v13[2 * v20] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, (_DWORD)v13, v20);
                  if ( v2 < 0 )
                    goto LABEL_35;
                  v21 = *((_QWORD *)v5 + 15);
                  v2 = 0;
                  if ( v21 != *((_QWORD *)v5 + 17)
                    || (v2 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                               (__int64)v5 + 112,
                               v21 + 1),
                        v2 >= 0) )
                  {
                    v22 = (_QWORD *)(*((_QWORD *)v5 + 14) + 8 * (*((_QWORD *)v5 + 15))++);
                    if ( v22 )
                      *v22 = v15;
                  }
                  if ( v2 < 0 )
LABEL_35:
                    LocalFree(v15);
                }
              }
            }
            if ( v13 )
              *(_WORD *)v13 = 0;
            v5 = v34;
            ++v12;
            v42 = 0LL;
            v31 = v9;
          }
          while ( v2 >= 0 );
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v41);
      }
      RegCloseKey(hKey);
    }
    else if ( (unsigned int)IsErrorNotFoundHResult(v2) )
    {
      v2 = 0;
    }
    v4 = v36;
    v32 = ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
