/*
 * XREFs of ?_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ @ 0x1803FE994
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800ADB60 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJ_K0@Z @ 0x1803FE2B4 (-_EnsureCapacity@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@.c)
 *     CLockScreenApplicationManager_CreateInstance @ 0x18052F044 (CLockScreenApplicationManager_CreateInstance.c)
 */

void __fastcall CPackageInformation::_GetLockscreenRegisteredApps(CPackageInformation *this)
{
  __int64 v2; // rcx
  int v3; // esi
  _DWORD *v4; // r15
  __int64 v5; // r12
  int v6; // eax
  unsigned int i; // r14d
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v11; // [rsp+48h] [rbp-19h]
  __int64 v12; // [rsp+58h] [rbp-9h]
  LPVOID pv; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+7h] BYREF
  __int64 v15; // [rsp+70h] [rbp+Fh] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+17h] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  __int64 v18; // [rsp+88h] [rbp+27h]

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  v3 = CLockScreenApplicationManager_CreateInstance(v2, &v15);
  if ( v3 >= 0 )
  {
    v4 = &unk_180694FE0;
    v5 = 3LL;
    do
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, LPVOID *, _QWORD, unsigned int *))(*(_QWORD *)v15 + 24LL))(
             v15,
             (unsigned int)*v4,
             0LL,
             0LL,
             &pv,
             0LL,
             &v14);
      if ( v3 >= 0 )
        v3 = v6;
      if ( v6 >= 0 )
      {
        for ( i = 0; i < v14; ++i )
        {
          lpString1 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          if ( *((_QWORD *)pv + i) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
            v17 = -1LL;
            v18 = -1LL;
            if ( (int)ParseAppUserModelId(*((const unsigned __int16 **)pv + i), (char **)&lpString1, 0LL) >= 0
              && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 8), -1, 1) == 2 )
            {
              v8 = 0;
              v9 = *((_QWORD *)this + 29);
              v11 = *((unsigned __int64 *)pv + i);
              LODWORD(v12) = *v4;
              if ( v9 != *((_QWORD *)this + 31)
                || (v8 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                           (__int64)this + 224,
                           v9 + 1),
                    v8 >= 0) )
              {
                ++*((_QWORD *)this + 29);
                v10 = *((_QWORD *)this + 28) + 8 * (3LL * *((_QWORD *)this + 29) - 3);
                if ( v10 )
                {
                  *(_OWORD *)v10 = v11;
                  *(_QWORD *)(v10 + 16) = v12;
                }
                *((_QWORD *)pv + i) = 0LL;
              }
              if ( v3 >= 0 )
                v3 = v8;
            }
          }
          CoTaskMemFree(*((LPVOID *)pv + i));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        }
        CoTaskMemFree(pv);
      }
      ++v4;
      --v5;
    }
    while ( v5 );
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
}
