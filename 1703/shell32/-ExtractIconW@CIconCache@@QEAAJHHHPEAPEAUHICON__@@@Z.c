/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800358C0
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800349F0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180034BF4 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x180034C30 (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x180035878 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconW @ 0x180037AB0 (SHDefExtractIconW.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180037EA0 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180037FC0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1800381E0 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x180038E4C (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     SHPrivateExtractIcons @ 0x1800A7610 (SHPrivateExtractIcons.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800B5C18 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800BA22C (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801BDBEC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18022DD38 (--1CIconCache@@AEAA@XZ.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18022E104 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 */

__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, unsigned int i, UINT a3, int a4, HICON *a5)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  int IconW; // edi
  const struct RECOVERY_ENTRY *ItemPtr; // rsi
  unsigned __int16 v11; // bx
  const ITEMIDLIST *v12; // r15
  int v13; // r12d
  int v14; // eax
  _RTL_CRITICAL_SECTION *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // ecx
  int v20; // r8d
  int v21; // ecx
  UINT v22; // r8d
  HICON v23; // rbx
  _RTL_CRITICAL_SECTION *v24; // rax
  _RTL_CRITICAL_SECTION *v25; // rax
  struct IImageList2 **v27; // rax
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r9
  int IconFromPidl; // eax
  const WCHAR *ExtensionW; // rax
  __int64 v35; // rdx
  int v36; // ecx
  UINT *v37; // rax
  int Icons; // eax
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  HICON v42; // rcx
  HANDLE ProcessHeap; // rax
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  const ITEMIDLIST *v48; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h]
  LPVOID Context; // [rsp+80h] [rbp-80h] BYREF
  BOOL fPending; // [rsp+88h] [rbp-78h] BYREF
  void **v52; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v53[3]; // [rsp+98h] [rbp-68h] BYREF
  int v54; // [rsp+B0h] [rbp-50h]
  int *v55; // [rsp+B8h] [rbp-48h]
  int *v56; // [rsp+C0h] [rbp-40h]
  int v57; // [rsp+C8h] [rbp-38h] BYREF
  char v58; // [rsp+CCh] [rbp-34h]
  _BYTE v59[32]; // [rsp+D0h] [rbp-30h] BYREF
  int v60; // [rsp+F0h] [rbp-10h] BYREF
  const char *v61; // [rsp+F8h] [rbp-8h]
  LPVOID lpMem; // [rsp+100h] [rbp+0h]
  char v63; // [rsp+108h] [rbp+8h]
  __int64 v64; // [rsp+110h] [rbp+10h]
  _BYTE v65[144]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v66[3]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v67; // [rsp+1C0h] [rbp+C0h] BYREF
  HICON phicon[3]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v69; // [rsp+1E8h] [rbp+E8h]
  __int64 v70; // [rsp+1F0h] [rbp+F0h]
  __int64 v71; // [rsp+1F8h] [rbp+F8h]
  WCHAR FileName[264]; // [rsp+200h] [rbp+100h] BYREF
  WCHAR Buffer[264]; // [rsp+410h] [rbp+310h] BYREF

  *a5 = 0LL;
  v53[0] = 0LL;
  v53[1] = &v52;
  v53[2] = 0LL;
  v55 = &v60;
  v54 = 0;
  v56 = &v57;
  v61 = "ExtractIconW";
  v57 = 0;
  v58 = 0;
  v63 = 0;
  v60 = 0;
  lpMem = 0LL;
  v64 = 1LL;
  v66[0] = 0LL;
  v66[1] = 0LL;
  memset_0(v65, 0, sizeof(v65));
  v66[2] = 0LL;
  v52 = &IconCacheTelemetry::ExtractIconW::`vftable';
  v67 = 0LL;
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)&v52);
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  v11 = 0;
  v47 = 0LL;
  v12 = 0LL;
  v48 = 0LL;
  v13 = 0;
  v49 = 0LL;
  if ( ItemPtr )
  {
    v14 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)&v47, *((struct _HashTable ***)this + 7), ItemPtr);
    v13 = v49;
    IconW = v14;
    v12 = v48;
    v11 = v47;
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v15);
  if ( IconW >= 0 )
  {
    v16 = v11;
    v17 = (v11 & 3u) - 1;
    if ( (v11 & 3) == 1 )
    {
      if ( v12 )
      {
        v18 = (v11 & 0x10) != 0;
        if ( (v11 & 0x20) != 0 )
          v18 |= 0x200u;
        v19 = v18 | 0x400;
        if ( (v11 & 0x40) == 0 )
          v19 = v18;
        v20 = v19 | 0x20;
        if ( (v11 & 0x82) != 0 )
          v20 = v19;
        if ( (v11 & 0x100) != 0 )
          v20 |= 0x800u;
        if ( (v11 & 0x400) != 0 )
          v20 |= 0x2000u;
        if ( (v11 & 0x200) != 0 )
          v20 |= 0x1000u;
        v21 = v20 | 0x100;
        if ( !a4 )
          v21 = v20;
        v22 = v21 | 8;
        if ( (v11 & 0x80u) != 0 )
          v22 = v21;
        IconW = SHDefExtractIconW(&v12->mkid.cb, v13, v22, a5, 0LL, a3);
      }
      if ( !a4 )
      {
        if ( IconW != 1 )
          goto LABEL_27;
        goto LABEL_41;
      }
    }
    else
    {
      v17 = (v11 & 3u) - 2;
      if ( (v11 & 3) == 2 )
      {
        if ( v12 )
        {
          IconFromPidl = ExtractIconFromPidl(v12, WORD1(v49), a5, a3, a4);
LABEL_43:
          IconW = IconFromPidl;
        }
      }
      else if ( (v11 & 3) == 3 )
      {
LABEL_41:
        v27 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v17, v16);
        IconW = CIconCache::ExtractFromOtherImagelist((CIconCache *)a5, *v27, i, v28, a5);
        if ( IconW >= 0 )
          goto LABEL_44;
        v31 = Global_WindowsStorage_Untyped_rgshil(v30, v29);
        IconFromPidl = CIconCache::ExtractFromOtherImagelist(
                         (CIconCache *)a5,
                         *(struct IImageList2 **)(v31 + 8),
                         i,
                         v32,
                         a5);
        goto LABEL_43;
      }
    }
  }
LABEL_44:
  if ( IconW == 1 )
  {
    IconW = -2147467259;
    goto LABEL_46;
  }
LABEL_27:
  if ( IconW >= 0 )
  {
    hIcon = 0LL;
    IconW = ApplyIconStamp(*a5, v11, &hIcon);
    if ( IconW < 0 )
    {
      DestroyIcon(*a5);
      v42 = hIcon;
      *a5 = 0LL;
      if ( v42 )
        DestroyIcon(v42);
    }
    else
    {
      v23 = hIcon;
      if ( hIcon )
      {
        DestroyIcon(*a5);
        *a5 = v23;
      }
    }
    goto LABEL_31;
  }
LABEL_46:
  if ( !a4 )
  {
    if ( (v11 & 3) == 1 && !v13 && (v11 & 0x80u) != 0 )
    {
      ExtensionW = PathFindExtensionW(&v12->mkid.cb);
      CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1);
    }
    SHExpandEnvironmentStringsW(L"imageres.dll", FileName, 260LL);
    if ( SearchPathW(0LL, FileName, 0LL, 0x104u, Buffer, 0LL) )
    {
      LOWORD(v36) = a3;
      v69 = 0LL;
      v70 = 0LL;
      v71 = 0LL;
      phicon[0] = 0LL;
      phicon[1] = 0LL;
      if ( a3 <= 2 )
      {
        v39 = Global_WindowsStorage_Untyped_rgshil(a3, v35);
        v36 = *(unsigned __int16 *)(v39 + 40) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v41, v40)
                                                                     + 48) << 16);
      }
      LODWORD(v69) = (unsigned __int16)v36;
      v37 = (UINT *)Global_WindowsStorage_lrFlags();
      Icons = SHPrivateExtractIcons(Buffer, phicon, 0LL, 1u, *v37, 1);
      if ( Icons < 0 )
      {
        IconW = -2147467259;
      }
      else
      {
        if ( Icons )
          *a5 = phicon[0];
        IconW = 1;
      }
    }
    else
    {
      IconW = -2147467259;
    }
  }
LABEL_31:
  v24 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v24);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&v47, *((struct _HashTable ***)this + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 18, 0xFFFFFFFF) == 1 )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this);
  }
  v25 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v25);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v52, (unsigned int)IconW);
  v52 = &IconCacheTelemetry::ExtractIconW::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v52);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v67);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v66);
  if ( v63 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    v63 = 0;
  }
  lpMem = 0LL;
  if ( v57 == 1 )
  {
    v57 = 2;
    InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = &qword_1805EF4A8;
      qword_1805EF4A8 = &Shell32Logging::`vftable';
      qword_1805EF4C0 = (struct _TlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1805EF4A8, qword_1805EF4C0);
      InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &qword_1805EF4A8);
    }
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v59);
  }
  v57 = 3;
  if ( v54 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
  return (unsigned int)IconW;
}
