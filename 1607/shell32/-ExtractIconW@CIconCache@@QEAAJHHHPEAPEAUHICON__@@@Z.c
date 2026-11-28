/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800C0A44
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800C2C50 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x18004148C (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?SetStopResult@?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180044394 (-SetStopResult@-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x18007CB54 (-ConvertREtoGIL@CRecoveryTable@@SAII@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180089268 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9AEC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x1800C0A00 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800C22F8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x1800C234C (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     SHDefExtractIconW @ 0x1800C3A70 (SHDefExtractIconW.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800C4360 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C43F0 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1800C4628 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Instance@IconCacheLogging@@KAPEAV1@XZ @ 0x1800C4D90 (-Instance@IconCacheLogging@@KAPEAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18027E030 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802DBCFC (--1CIconCache@@AEAA@XZ.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1802DC16C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 */

__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, int i, UINT a3, int a4, HICON *phiconLarge)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // rax
  int IconW; // edi
  const struct RECOVERY_ENTRY *ItemPtr; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 v15; // r15
  int v16; // eax
  _RTL_CRITICAL_SECTION *v17; // rax
  __int64 v18; // rdx
  HICON v19; // rcx
  const WCHAR *v20; // rbx
  char v21; // r12
  UINT v22; // eax
  HICON v23; // rcx
  HICON v24; // rbx
  _RTL_CRITICAL_SECTION *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _RTL_CRITICAL_SECTION *v28; // rax
  char v29; // bl
  struct IImageList2 **v31; // rax
  CIconCache *v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rax
  CIconCache *v35; // rcx
  __int64 v36; // r9
  int IconFromPidl; // eax
  const WCHAR *ExtensionW; // rax
  int v39; // eax
  int v40; // edx
  int v41; // edx
  struct IconCacheLogging *v42; // rax
  int v44; // [rsp+34h] [rbp-CCh] BYREF
  int v45; // [rsp+38h] [rbp-C8h]
  _BYTE v46[22]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v47; // [rsp+56h] [rbp-AAh]
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  void **v50; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v51[3]; // [rsp+78h] [rbp-88h] BYREF
  int v52; // [rsp+90h] [rbp-70h]
  int *v53; // [rsp+98h] [rbp-68h]
  int *v54; // [rsp+A0h] [rbp-60h]
  int v55; // [rsp+A8h] [rbp-58h] BYREF
  char v56; // [rsp+ACh] [rbp-54h]
  _BYTE v57[32]; // [rsp+B0h] [rbp-50h] BYREF
  int v58; // [rsp+D0h] [rbp-30h] BYREF
  const char *v59; // [rsp+D8h] [rbp-28h]
  void *Block; // [rsp+E0h] [rbp-20h]
  char v61; // [rsp+E8h] [rbp-18h]
  __int64 v62; // [rsp+F0h] [rbp-10h]
  _BYTE v63[144]; // [rsp+F8h] [rbp-8h] BYREF
  void *v64[3]; // [rsp+188h] [rbp+88h] BYREF
  volatile signed __int32 *v65[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  v51[1] = &v50;
  v53 = &v58;
  v45 = i;
  v54 = &v55;
  *phiconLarge = 0LL;
  v59 = "ExtractIconW";
  v51[0] = 0LL;
  v51[2] = 0LL;
  v52 = 0;
  v55 = 0;
  v56 = 0;
  v61 = 0;
  v58 = 0;
  Block = 0LL;
  v62 = 1LL;
  v64[0] = 0LL;
  v64[1] = 0LL;
  memset_0(v63, 0, sizeof(v63));
  v64[2] = 0LL;
  v50 = &IconCacheTelemetry::ExtractIconW::`vftable';
  v65[0] = 0LL;
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)&v50);
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9, v8);
  EnterCriticalSection(v10);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  memset(v46, 0, sizeof(v46));
  v15 = 0;
  v47 = 0;
  if ( ItemPtr )
  {
    v16 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v46, *((struct _HashTable ***)this + 7), ItemPtr);
    v15 = *(_WORD *)v46;
    IconW = v16;
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v14, v13);
  LeaveCriticalSection(v17);
  v20 = *(const WCHAR **)&v46[8];
  v21 = v46[0];
  if ( IconW < 0 )
    goto LABEL_35;
  v18 = v15;
  v19 = (HICON)((v15 & 3u) - 1);
  if ( (v15 & 3) == 1 )
  {
    if ( *(_QWORD *)&v46[8] )
    {
      v22 = CRecoveryTable::ConvertREtoGIL(v15);
      if ( a4 )
        v22 |= 0x100u;
      if ( v21 >= 0 )
        v22 |= 8u;
      IconW = SHDefExtractIconW(v20, *(int *)&v46[16], v22, phiconLarge, 0LL, a3);
    }
    if ( a4 )
      goto LABEL_35;
    if ( IconW != 1 )
      goto LABEL_15;
    goto LABEL_32;
  }
  v19 = (HICON)((v15 & 3u) - 2);
  if ( (v15 & 3) == 2 )
  {
    if ( *(_QWORD *)&v46[8] )
    {
      IconFromPidl = ExtractIconFromPidl(*(LPCITEMIDLIST *)&v46[8], *(unsigned __int16 *)&v46[18], phiconLarge, a3, a4);
LABEL_34:
      IconW = IconFromPidl;
    }
  }
  else if ( (v15 & 3) == 3 )
  {
LABEL_32:
    v31 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v19, v18);
    IconW = CIconCache::ExtractFromOtherImagelist(v32, *v31, v45, v33, phiconLarge);
    if ( IconW >= 0 )
      goto LABEL_35;
    v34 = Global_WindowsStorage_Untyped_rgshil(v19, v18);
    IconFromPidl = CIconCache::ExtractFromOtherImagelist(v35, *(struct IImageList2 **)(v34 + 8), v45, v36, phiconLarge);
    goto LABEL_34;
  }
LABEL_35:
  if ( IconW == 1 )
    IconW = -2147467259;
LABEL_15:
  if ( IconW < 0 )
  {
    if ( !a4 )
    {
      if ( (v21 & 3) != 1
        || *(_DWORD *)&v46[16]
        || v21 >= 0
        || (ExtensionW = PathFindExtensionW(v20),
            v39 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1),
            v40 = 15,
            v39 != 2) )
      {
        v40 = 2;
      }
      IconW = SHDefExtractIconW(L"imageres.dll", -v40, 0, phiconLarge, 0LL, a3);
      if ( IconW >= 0 )
        IconW = 1;
    }
  }
  else
  {
    v23 = *phiconLarge;
    hIcon = 0LL;
    IconW = ApplyIconStamp(v23, v15, &hIcon);
    if ( IconW < 0 )
    {
      DestroyIcon(*phiconLarge);
      v19 = hIcon;
      *phiconLarge = 0LL;
      if ( v19 )
        DestroyIcon(v19);
    }
    else
    {
      v24 = hIcon;
      if ( hIcon )
      {
        DestroyIcon(*phiconLarge);
        *phiconLarge = v24;
      }
    }
  }
  v25 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v19, v18);
  EnterCriticalSection(v25);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v46, *((struct _HashTable ***)this + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 18, 0xFFFFFFFF) == 1 )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this);
  }
  v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v27, v26);
  LeaveCriticalSection(v28);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v50, (unsigned int)IconW);
  v29 = 1;
  v50 = &IconCacheTelemetry::ExtractIconW::`vftable';
  if ( !v65[0] )
    goto LABEL_24;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v50,
    &SRWLock);
  if ( !v65[0] || *v65[0] != 1 )
  {
    v29 = 0;
    wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v65);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v29 )
  {
LABEL_24:
    if ( *v54 == 1 )
    {
      v44 = v54[21];
      v41 = -2147024322;
      if ( v44 < 0 )
        v41 = v44;
      wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v54,
        v41,
        &v44);
      wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((IconCacheTelemetry::ExtractIconW *)&v50);
    }
  }
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v65);
  wil::details::shared_buffer::reset(v64);
  if ( v61 )
  {
    free(Block);
    v61 = 0;
  }
  Block = 0LL;
  if ( v55 == 1 )
  {
    v55 = 2;
    v42 = IconCacheLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v42 + 1), v57);
  }
  v55 = 3;
  if ( v52 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v51);
  return (unsigned int)IconW;
}
