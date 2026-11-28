/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1800319F0
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18003047C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180030A04 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180030AB4 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180030BF4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180030C4C (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180030F84 (-InternalRelease@-$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180031874 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x18003194C (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x180031E30 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180032324 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180032354 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180032380 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x180032420 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::_Initialize(
        struct _FILETIME *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  struct _FILETIME *v3; // r14
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rbx
  int v10; // eax
  struct Windows::Foundation::IExtensionRegistration **v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  void *v15; // r8
  int v16; // eax
  __int64 *v17; // rcx
  int v18; // ebx
  const unsigned __int16 *v19; // rcx
  struct _GUID *v20; // r8
  unsigned __int64 i; // r15
  const struct _GUID *v22; // r8
  void *v23; // r8
  struct _FILETIME v24; // rdx
  __int64 *v25; // rcx
  __int64 *v26; // r14
  __int64 v28; // rbx
  char v29[8]; // [rsp+30h] [rbp-99h] BYREF
  void *v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-89h] BYREF
  struct IExtensionStateManager *v32; // [rsp+48h] [rbp-81h] BYREF
  __int64 v33; // [rsp+50h] [rbp-79h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-71h] BYREF
  struct Windows::Foundation::IExtensionRegistration **v35; // [rsp+60h] [rbp-69h] BYREF
  __int64 v36; // [rsp+68h] [rbp-61h]
  __int64 v37; // [rsp+70h] [rbp-59h]
  __int64 v38; // [rsp+78h] [rbp-51h]
  HSTRING v39[4]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v41[4]; // [rsp+C0h] [rbp-9h] BYREF

  v3 = this + 4;
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)&this[4]);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this[9],
         a2,
         -1LL);
  if ( v7 >= 0 )
  {
    v7 = CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)this, this + 12);
    if ( v7 >= 0 )
    {
      v7 = _GetRegKeyLastWriteTime(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *(_QWORD *)&this[9],
             1LL,
             &this[13]);
      if ( v7 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime((const unsigned __int16 **)this);
        v33 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               string,
               &v33);
        if ( v7 >= 0 )
        {
          v31 = 0LL;
          if ( a3 )
          {
            v8 = v33;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v41, a3);
            v9 = v41[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v39, a2);
            v10 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64 **))(*(_QWORD *)v8 + 56LL))(
                    v8,
                    v39[0],
                    v9,
                    &v31);
          }
          else
          {
            v28 = v33;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v35, a2);
            v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IExtensionRegistration **, __int64 **))(*(_QWORD *)v28 + 48LL))(
                    v28,
                    v35,
                    &v31);
          }
          v7 = v10;
          if ( v10 >= 0 )
          {
            v11 = 0LL;
            v12 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            v29[0] = 0;
            v13 = *v31;
            v35 = 0LL;
            v36 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, char *))(v13 + 56))(v31, v29) >= 0 )
            {
              do
              {
                if ( !v29[0] )
                  break;
                v30 = 0LL;
                v14 = (__int64)v31;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v14 + 48LL))(v14, &v30) >= 0 )
                {
                  if ( v12 != v38
                    || (v16 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                (__int64)&v35,
                                v12 + 1,
                                v15),
                        v12 = v36,
                        v11 = v35,
                        v16 >= 0) )
                  {
                    v36 = ++v12;
                    v17 = (__int64 *)&v11[v12 - 1];
                    if ( v17 )
                    {
                      *v17 = (__int64)v30;
                      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v17);
                    }
                  }
                }
                v18 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v31 + 64))(v31, v29);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
              }
              while ( v18 >= 0 );
            }
            v32 = 0LL;
            Microsoft::WRL::ComPtr<IExtensionStateManager>::InternalRelease((__int64 *)&v32);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v39, a2);
            v7 = CExtensionStateManager::CreateInstance(v19, v39[0], v20, &v32);
            if ( v7 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v7 = CExtensionStateLock::TryLock((CExtensionStateLock *)&MutexW);
              if ( v7 >= 0 )
              {
                for ( i = 0LL; i < v12; ++i )
                {
                  v30 = 0LL;
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v30);
                  if ( (int)CExtensionListItem::CreateInstance(v11[i], v32, v22, &v30) >= 0 )
                  {
                    v24 = v3[1];
                    if ( v24 != *(_QWORD *)&v3[3]
                      || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                (__int64)v3,
                                *(_QWORD *)&v24 + 1LL,
                                v23) >= 0 )
                    {
                      v25 = (__int64 *)(*(_QWORD *)v3 + 8 * (*(_QWORD *)&v3[1])++);
                      if ( v25 )
                      {
                        *v25 = (__int64)v30;
                        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v25);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v30);
                }
              }
              CExtensionStateLock::~CExtensionStateLock((CExtensionStateLock *)&MutexW);
            }
            Microsoft::WRL::ComPtr<IExtensionStateManager>::InternalRelease((__int64 *)&v32);
            if ( v11 )
            {
              if ( v12 )
              {
                v26 = (__int64 *)v11;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26++);
                  --v12;
                }
                while ( v12 );
              }
              CoTaskMemFree(v11);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      }
    }
  }
  return (unsigned int)v7;
}
