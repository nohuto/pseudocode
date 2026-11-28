/*
 * XREFs of ?_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1802BA8C4
 * Callers:
 *     ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1802BA550 (-OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICA.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1802BA690 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1802B95E4 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 */

__int64 __fastcall CActivationLayoutPreferences::_CachePendingLaunch(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5)
{
  _QWORD *v9; // rax
  __int64 v10; // r9
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  int v13; // esi
  void *v14; // r8
  _QWORD *v15; // r14
  __int64 v16; // rdx
  _QWORD *v17; // rdx

  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    *((_DWORD *)v9 + 8) = 0;
    v9[5] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 18) = 0;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 18) = a5;
    *((_DWORD *)v11 + 8) = a3;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v11 + 5),
            a4,
            0xFFFFFFFFFFFFFFFFuLL,
            v10);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(v11 + 3, a2);
      v15 = (_QWORD *)(a1 + 152);
      v13 = 0;
      v16 = v15[1];
      if ( v16 != v15[3]
        || (v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    (__int64)v15,
                    v16 + 1,
                    v14),
            v13 >= 0) )
      {
        v17 = (_QWORD *)(*v15 + 8 * v15[1]++);
        if ( v17 )
        {
          v12 = 0LL;
          *v17 = v11;
        }
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v12 )
  {
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)(v12 + 5));
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)v12);
    operator delete(v12);
  }
  return (unsigned int)v13;
}
