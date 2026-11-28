/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x18009975C
 * Callers:
 *     IconCacheCreate @ 0x180084858 (IconCacheCreate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x18007D958 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18007DA30 (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     CreateHashItemTable @ 0x180083974 (CreateHashItemTable.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800974F0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x1800996F0 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x180099A7C (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180099AF0 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x180099B1C (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     LookupItemInHashTable @ 0x18009A260 (LookupItemInHashTable.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009EFE8 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009F084 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  _QWORD *HashItemTable; // rax
  __int64 v3; // rax
  HDSA v4; // rax
  int v5; // eax
  unsigned int v6; // edi
  const struct _GUID *v7; // rdx
  void *v8; // rcx
  int v9; // r15d
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // r12
  HANDLE ProcessHeap; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  signed int v16; // ebx
  void (*v17)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r9
  CIconCache *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v33[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    v33,
    "InitializeCache");
  v33[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v33);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v24 = 1461LL;
LABEL_31:
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_23;
  }
  v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL);
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v24 = 1464LL;
    goto LABEL_31;
  }
  v4 = g_pfn_DSA_Create(24, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
    v25 = 1466LL;
    v26 = 2147942414LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v25,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)v26);
    goto LABEL_23;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 8);
  v6 = v5;
  if ( v5 < 0 )
  {
    v25 = 1467LL;
LABEL_35:
    v26 = (unsigned int)v5;
    goto LABEL_36;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 24);
  v6 = v5;
  if ( v5 < 0 )
  {
    v25 = 1468LL;
    goto LABEL_35;
  }
  v9 = 0;
  v10 = 0LL;
  while ( 1 )
  {
    if ( v9 != 4 )
    {
      v11 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
      ppv = 0LL;
      v12 = *(_QWORD *)(v11 + v10);
      ProcessHeap = GetProcessHeap();
      v14 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
      v15 = v14;
      if ( v14 )
      {
        v14[3] = 0LL;
        *v14 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
        v14[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
        *((_DWORD *)v14 + 4) = 1;
      }
      else
      {
        v15 = 0LL;
      }
      v16 = v15 == 0LL ? 0x8007000E : 0;
      if ( v15 )
      {
        v15[3] = this;
        *((_DWORD *)v15 + 8) = v9;
        _InterlockedIncrement((volatile signed __int32 *)this + 18);
        v16 = (*(__int64 (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)v12 + 128LL))(
                v12,
                &v31,
                (char *)&v31 + 4);
        if ( v16 >= 0 )
        {
          *(_QWORD *)((char *)v15 + 36) = v31;
          v16 = QISearch(
                  v15,
                  &`CSparseCallback::QueryInterface'::`2'::qit,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &ppv);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 4, 0xFFFFFFFF) == 1 )
        {
          v27 = (CIconCache *)v15[3];
          *v15 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
          v15[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
          CIconCache::Release(v27);
          CZeroInitNew::operator delete(v15);
        }
      }
      if ( v16 >= 0 )
        v16 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 280LL))(v12, ppv);
      v8 = ppv;
      if ( ppv )
      {
        v17 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
        if ( (char *)v17 == (char *)CSparseCallback::Release )
          CSparseCallback::Release((CSparseCallback *)ppv);
        else
          v17();
      }
      if ( v16 < 0 )
      {
        v29 = 1485LL;
        goto LABEL_45;
      }
      goto LABEL_21;
    }
    v16 = CIconCache::_SetLayerImageListCallback(this, v7);
    if ( v16 < 0 )
      break;
    v30 = 0LL;
    v21 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v20, v19) + 32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v22 = (**v21)(v21, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v30);
    v16 = v22;
    if ( v22 < 0 )
    {
      v28 = 1479LL;
      goto LABEL_42;
    }
    v23 = v30;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 10);
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v23 + 32LL))(
            v23,
            0LL,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            (char *)this + 80);
    v16 = v22;
    if ( v22 < 0 )
    {
      v28 = 1480LL;
      goto LABEL_42;
    }
    v22 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u);
    v16 = v22;
    if ( v22 < 0 )
    {
      v28 = 1481LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v28,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_46;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
LABEL_21:
    ++v9;
    v10 += 8LL;
    if ( v9 >= 6 )
    {
      wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((IconCacheTelemetry::InitializeCache *)v33);
      v6 = 0;
      goto LABEL_23;
    }
  }
  v29 = 1476LL;
LABEL_45:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v29,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v16);
LABEL_46:
  v6 = v16;
LABEL_23:
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v33);
  return v6;
}
