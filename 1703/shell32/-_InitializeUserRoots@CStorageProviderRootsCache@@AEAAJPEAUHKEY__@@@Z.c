/*
 * XREFs of ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x180095D3C
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180096030 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800023F0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006B704 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180096408 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     SHEnumStringValueW @ 0x180096420 (SHEnumStringValueW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::_InitializeUserRoots(CStorageProviderRootsCache *this, HKEY a2)
{
  int v2; // ebx
  unsigned int v3; // r15d
  HKEY v4; // rax
  CStorageProviderRootsCache *v5; // rdi
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  DWORD v8; // r13d
  int v9; // edx
  int v10; // ecx
  DWORD v11; // r12d
  _WORD *v12; // r14
  void *v13; // rcx
  _QWORD *v14; // rsi
  int v15; // edx
  __int64 v16; // r9
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r9
  _QWORD *v20; // rdi
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  unsigned __int64 v24; // rdi
  char v25; // si
  __int64 v26; // rbx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r9
  unsigned int v30; // [rsp+64h] [rbp-9Ch]
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  HKEY v33; // [rsp+80h] [rbp-80h]
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  DWORD cbMaxValueLen; // [rsp+90h] [rbp-70h] BYREF
  DWORD cValues; // [rsp+94h] [rbp-6Ch] BYREF
  int v37; // [rsp+98h] [rbp-68h] BYREF
  _WORD *v38; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int64 v40; // [rsp+B0h] [rbp-50h]
  WCHAR v41[184]; // [rsp+C0h] [rbp-40h] BYREF

  v33 = a2;
  v2 = 0;
  v30 = 0;
  v3 = 0;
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
        v8 = cbMaxValueLen >> 1;
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v39 = -1LL;
        v40 = -1LL;
        v2 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0, v8);
        v11 = 0;
        if ( v2 >= 0 )
        {
          v12 = v38;
          do
          {
            if ( v11 >= cValues )
              break;
            v37 = 184;
            v2 = SHEnumStringValueW(hKey, v11, v41, &v37);
            if ( v2 >= 0 )
            {
              if ( v3 )
              {
                v24 = 0LL;
                do
                {
                  if ( v24 >= *((_QWORD *)this + 22) )
                    break;
                  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         *(const WCHAR ***)(*((_QWORD *)this + 21) + 8 * v24),
                         v41,
                         -1) == 2 )
                  {
                    v25 = 1;
                    v26 = *(_QWORD *)(*((_QWORD *)this + 21) + 8 * v24) + 48LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v26);
                    *(_QWORD *)(v26 + 8) = -1LL;
                    v29 = -1LL;
                    *(_QWORD *)(v26 + 16) = -1LL;
                    do
                      ++v29;
                    while ( v12[v29] );
                    v2 = _AllocStringWorker<CTCoAllocPolicy>(v28, v27, (_DWORD)v12, v29);
                  }
                  else
                  {
                    v25 = 0;
                  }
                  ++v24;
                }
                while ( !v25 );
                v3 = v30;
              }
              else
              {
                v2 = CTLocalAllocPolicy::Alloc(v13, 64, 0x48uLL, &hMem);
                if ( v2 >= 0 )
                {
                  v14 = hMem;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)hMem);
                  v14[1] = -1LL;
                  v16 = -1LL;
                  v14[2] = -1LL;
                  do
                    ++v16;
                  while ( v41[v16] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>((unsigned int)v41, v15, (unsigned int)v41, v16);
                  if ( v2 < 0 )
                    goto LABEL_36;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v14 + 3));
                  v14[4] = -1LL;
                  v19 = -1LL;
                  v14[5] = -1LL;
                  do
                    ++v19;
                  while ( v12[v19] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, (_DWORD)v12, v19);
                  if ( v2 < 0 )
                    goto LABEL_36;
                  v20 = (_QWORD *)((char *)v5 + 168);
                  v2 = 0;
                  v21 = v20[1];
                  if ( v21 != v20[3]
                    || (v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                               (__int64)v20,
                               v21 + 1),
                        v2 >= 0) )
                  {
                    v22 = (_QWORD *)(*v20 + 8 * v20[1]++);
                    if ( v22 )
                      *v22 = v14;
                  }
                  if ( v2 < 0 )
LABEL_36:
                    LocalFree(v14);
                }
              }
            }
            if ( v12 )
              *v12 = 0;
            v5 = this;
            ++v11;
            v39 = 0LL;
          }
          while ( v2 >= 0 );
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      }
      RegCloseKey(hKey);
    }
    v4 = v33;
    v30 = ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
