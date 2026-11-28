/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038A580
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038A550 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800023F0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800251A8 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180094164 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x180095A24 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@000U_GUID@@111K@Z @ 0x180389FF4 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 */

__int64 __fastcall CSyncRootManagerCache::SetStorageProviderInfo(RTL_SRWLOCK *this, struct IStorageProviderInfo *a2)
{
  __int64 v4; // rax
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 (__fastcall *v13)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 (__fastcall *v14)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 (__fastcall *v15)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  int v19; // r12d
  void *v20; // rcx
  char IsSameIdentifier; // r14
  PVOID v22; // rdi
  const WCHAR ***Ptr; // rcx
  HLOCAL v24; // r14
  PVOID v25; // rdx
  _QWORD *v26; // r8
  HANDLE v27; // rcx
  HLOCAL hMem[2]; // [rsp+50h] [rbp-B0h] BYREF
  GUID v30; // [rsp+60h] [rbp-A0h] BYREF
  GUID v31; // [rsp+70h] [rbp-90h] BYREF
  GUID v32; // [rsp+80h] [rbp-80h] BYREF
  GUID v33; // [rsp+90h] [rbp-70h] BYREF
  int v34; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v35; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  __int64 v44; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-8h]
  __int64 v46; // [rsp+100h] [rbp+0h]
  GUID v47; // [rsp+110h] [rbp+10h] BYREF
  GUID v48; // [rsp+120h] [rbp+20h] BYREF
  GUID v49; // [rsp+130h] [rbp+30h] BYREF
  GUID v50; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v51[260]; // [rsp+150h] [rbp+50h] BYREF
  HANDLE hMutex; // [rsp+358h] [rbp+258h]
  char v53; // [rsp+360h] [rbp+260h]
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  v4 = *(_QWORD *)a2;
  v36 = -1LL;
  v37 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(v4 + 24))(a2, &v35);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    v7 = *(_QWORD *)a2;
    v45 = -1LL;
    v46 = -1LL;
    v8 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v7 + 64))(a2, &v44);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x606,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_50:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      goto LABEL_51;
    }
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
    v9 = *(_QWORD *)a2;
    v42 = -1LL;
    v43 = -1LL;
    v10 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v9 + 88))(a2, &v41);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 1545LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_49:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      goto LABEL_50;
    }
    v12 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 104LL);
    v50 = GUID_NULL;
    v10 = v12(a2, &v50);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 1548LL;
      goto LABEL_15;
    }
    v13 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 128LL);
    v49 = GUID_NULL;
    v10 = v13(a2, &v49);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 1551LL;
      goto LABEL_15;
    }
    v14 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 152LL);
    v48 = GUID_NULL;
    v10 = v14(a2, &v48);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 1554LL;
      goto LABEL_15;
    }
    v15 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 176LL);
    v47 = GUID_NULL;
    v10 = v15(a2, &v47);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 1557LL;
      goto LABEL_15;
    }
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
    v16 = *(_QWORD *)a2;
    v39 = -1LL;
    v40 = -1LL;
    v17 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v16 + 232))(a2, &v38);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 1560LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_48:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      goto LABEL_49;
    }
    v17 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, int *))(*(_QWORD *)a2 + 200LL))(a2, &v34);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 1563LL;
      goto LABEL_20;
    }
    v19 = v34;
    hMutex = 0LL;
    v53 = 0;
    v51[0] = 0;
    v6 = StringCchPrintfW(v51, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( v6 >= 0 )
      v6 = CBaseMutex::Lock((CBaseMutex *)v51, 0xFFFFFFFF);
    if ( v6 < 0 )
    {
LABEL_44:
      v27 = hMutex;
      if ( hMutex )
      {
        if ( v53 )
        {
          ReleaseMutex(hMutex);
          v27 = hMutex;
          v53 = 0;
        }
        CloseHandle(v27);
        hMutex = 0LL;
      }
      goto LABEL_48;
    }
    AcquireSRWLockExclusive(this + 1);
    v6 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v6 >= 0 )
    {
      IsSameIdentifier = 0;
      v22 = 0LL;
      do
      {
        if ( IsSameIdentifier || v22 >= this[3].Ptr )
          break;
        IsSameIdentifier = CStorageProviderRootsCache::IsSameIdentifier(
                             *((const WCHAR ***)this[2].Ptr + (_QWORD)v22),
                             v35);
        if ( IsSameIdentifier )
        {
          Ptr = (const WCHAR ***)this[2].Ptr;
          *(GUID *)hMem = v47;
          v30 = v48;
          v31 = v49;
          v32 = v50;
          v6 = CStorageProviderRootsCache::SetStorageProviderInfo(
                 Ptr[(_QWORD)v22],
                 (__int64)&v35,
                 (__int64)&v44,
                 (__int64)&v41,
                 (__int64)&v38,
                 (HKEY)&v32,
                 (__int64)&v31,
                 &v30,
                 hMem,
                 v19);
        }
        v22 = (char *)v22 + 1;
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
      {
        if ( !IsSameIdentifier )
        {
          v6 = CTLocalAllocPolicy::Alloc(v20, 64, 0xC8uLL, hMem);
          if ( v6 < 0 )
            goto LABEL_43;
          v24 = hMem[0];
          v32 = v47;
          v31 = v48;
          v30 = v49;
          v33 = v50;
          v6 = CStorageProviderRootsCache::SetStorageProviderInfo(
                 (const WCHAR **)hMem[0],
                 (__int64)&v35,
                 (__int64)&v44,
                 (__int64)&v41,
                 (__int64)&v38,
                 (HKEY)&v33,
                 (__int64)&v30,
                 &v31,
                 &v32,
                 v19);
          if ( v6 >= 0 )
          {
            v25 = this[3].Ptr;
            v6 = 0;
            if ( v25 != this[5].Ptr
              || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                         (__int64)&this[2],
                         (unsigned __int64)v25 + 1),
                  v6 >= 0) )
            {
              v26 = (char *)this[2].Ptr + 8 * (__int64)this[3].Ptr++;
              if ( v26 )
                *v26 = v24;
            }
            if ( v6 >= 0 )
              goto LABEL_42;
          }
          LocalFree(v24);
        }
        if ( v6 >= 0 )
LABEL_42:
          HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
      }
    }
LABEL_43:
    ReleaseSRWLockExclusive(this + 1);
    goto LABEL_44;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x603,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_51:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)v6;
}
