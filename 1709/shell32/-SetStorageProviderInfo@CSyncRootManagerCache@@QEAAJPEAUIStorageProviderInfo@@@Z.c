/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038C2A4
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x18038C270 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18000E3D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800417D8 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18008F8F0 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD270 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@1111K@Z @ 0x18038BBF8 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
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
  __int64 (__fastcall *v16)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  int v22; // r12d
  void *v23; // rcx
  bool IsSameIdentifier; // r14
  PVOID v25; // rdi
  LPVOID **Ptr; // rcx
  HLOCAL v27; // r14
  PVOID v28; // rdx
  _QWORD *v29; // r8
  HANDLE v30; // rcx
  HLOCAL hMem[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v38; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v39; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  __int64 v42; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v43; // [rsp+E8h] [rbp-18h]
  __int64 v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  __int64 v48; // [rsp+110h] [rbp+10h] BYREF
  __int64 v49; // [rsp+118h] [rbp+18h]
  __int64 v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h] BYREF
  __int64 v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  GUID v54; // [rsp+140h] [rbp+40h] BYREF
  GUID v55; // [rsp+150h] [rbp+50h] BYREF
  GUID v56; // [rsp+160h] [rbp+60h] BYREF
  GUID v57; // [rsp+170h] [rbp+70h] BYREF
  GUID v58; // [rsp+180h] [rbp+80h] BYREF
  WCHAR Name[260]; // [rsp+190h] [rbp+90h] BYREF
  HANDLE hMutex; // [rsp+398h] [rbp+298h]
  char v61; // [rsp+3A0h] [rbp+2A0h]
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+2F8h]

  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  v4 = *(_QWORD *)a2;
  v40 = -1LL;
  v41 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(v4 + 24))(a2, &v39);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
    v7 = *(_QWORD *)a2;
    v52 = -1LL;
    v53 = -1LL;
    v8 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v7 + 64))(a2, &v51);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x7DB,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_55:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
      goto LABEL_56;
    }
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    v9 = *(_QWORD *)a2;
    v49 = -1LL;
    v50 = -1LL;
    v10 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v9 + 88))(a2, &v48);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2014LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
      goto LABEL_55;
    }
    v12 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 104LL);
    v58 = GUID_NULL;
    v10 = v12(a2, &v58);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2017LL;
      goto LABEL_17;
    }
    v13 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 128LL);
    v57 = GUID_NULL;
    v10 = v13(a2, &v57);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2020LL;
      goto LABEL_17;
    }
    v14 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 152LL);
    v56 = GUID_NULL;
    v10 = v14(a2, &v56);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2023LL;
      goto LABEL_17;
    }
    v15 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 176LL);
    v55 = GUID_NULL;
    v10 = v15(a2, &v55);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2026LL;
      goto LABEL_17;
    }
    v16 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 264LL);
    v54 = GUID_NULL;
    v10 = v16(a2, &v54);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2029LL;
      goto LABEL_17;
    }
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    v17 = *(_QWORD *)a2;
    v46 = -1LL;
    v47 = -1LL;
    v18 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v17 + 232))(a2, &v45);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x7F0,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_53:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      goto LABEL_54;
    }
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
    v19 = *(_QWORD *)a2;
    v43 = -1LL;
    v44 = -1LL;
    v20 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v19 + 248))(a2, &v42);
    v6 = v20;
    if ( v20 < 0 )
    {
      v21 = 2035LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v21,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v20);
LABEL_52:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      goto LABEL_53;
    }
    v20 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, int *))(*(_QWORD *)a2 + 200LL))(a2, &v38);
    v6 = v20;
    if ( v20 < 0 )
    {
      v21 = 2038LL;
      goto LABEL_24;
    }
    v22 = v38;
    hMutex = 0LL;
    v61 = 0;
    Name[0] = 0;
    v6 = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( v6 >= 0 )
      v6 = CBaseMutex::Lock(Name, 0xFFFFFFFF);
    if ( v6 < 0 )
    {
LABEL_48:
      v30 = hMutex;
      if ( hMutex )
      {
        if ( v61 )
        {
          ReleaseMutex(hMutex);
          v30 = hMutex;
          v61 = 0;
        }
        CloseHandle(v30);
        hMutex = 0LL;
      }
      goto LABEL_52;
    }
    AcquireSRWLockExclusive(this + 1);
    v6 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v6 >= 0 )
    {
      IsSameIdentifier = 0;
      v25 = 0LL;
      do
      {
        if ( IsSameIdentifier || v25 >= this[3].Ptr )
          break;
        IsSameIdentifier = CStorageProviderRootsCache::IsSameIdentifier(
                             *((CStorageProviderRootsCache **)this[2].Ptr + (_QWORD)v25),
                             v39);
        if ( IsSameIdentifier )
        {
          Ptr = (LPVOID **)this[2].Ptr;
          *(GUID *)hMem = v54;
          *(GUID *)v33 = v55;
          *(GUID *)v34 = v56;
          *(GUID *)v35 = v57;
          *(GUID *)v36 = v58;
          v6 = CStorageProviderRootsCache::SetStorageProviderInfo(
                 Ptr[(_QWORD)v25],
                 (__int64)&v39,
                 (__int64)&v51,
                 (__int64)&v48,
                 (__int64)&v45,
                 (HKEY)&v42,
                 (struct _GUID *)v36,
                 (const struct _GUID *)v35,
                 (const struct _GUID *)v34,
                 (const struct _GUID *)v33,
                 (const struct _GUID *)hMem,
                 v22);
        }
        v25 = (char *)v25 + 1;
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
      {
        if ( !IsSameIdentifier )
        {
          v6 = CTLocalAllocPolicy::Alloc(v23, 64, 0x130uLL, hMem);
          if ( v6 < 0 )
            goto LABEL_47;
          v27 = hMem[0];
          *(GUID *)v36 = v54;
          *(GUID *)v35 = v55;
          *(GUID *)v34 = v56;
          *(GUID *)v33 = v57;
          *(GUID *)v37 = v58;
          v6 = CStorageProviderRootsCache::SetStorageProviderInfo(
                 (LPVOID *)hMem[0],
                 (__int64)&v39,
                 (__int64)&v51,
                 (__int64)&v48,
                 (__int64)&v45,
                 (HKEY)&v42,
                 (struct _GUID *)v37,
                 (const struct _GUID *)v33,
                 (const struct _GUID *)v34,
                 (const struct _GUID *)v35,
                 (const struct _GUID *)v36,
                 v22);
          if ( v6 >= 0 )
          {
            v28 = this[3].Ptr;
            v6 = 0;
            if ( v28 != this[5].Ptr
              || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                         (__int64)&this[2],
                         (unsigned __int64)v28 + 1),
                  v6 >= 0) )
            {
              v29 = (char *)this[2].Ptr + 8 * (__int64)this[3].Ptr++;
              if ( v29 )
                *v29 = v27;
            }
            if ( v6 >= 0 )
              goto LABEL_46;
          }
          LocalFree(v27);
        }
        if ( v6 >= 0 )
LABEL_46:
          HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
      }
    }
LABEL_47:
    ReleaseSRWLockExclusive(this + 1);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x7D8,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_56:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  return (unsigned int)v6;
}
