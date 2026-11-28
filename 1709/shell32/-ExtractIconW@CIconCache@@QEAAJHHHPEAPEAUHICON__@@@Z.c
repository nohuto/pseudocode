/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800986A0
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180097520 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180061760 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     SHPrivateExtractIcons @ 0x180077780 (SHPrivateExtractIcons.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18007D7E0 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180084B48 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800961D8 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180097920 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x18009795C (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x180098590 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180099AF0 (-Release@CIconCache@@UEAAKXZ.c)
 *     SHDefExtractIconW @ 0x18009ACD0 (SHDefExtractIconW.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009EFE8 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009F084 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009F168 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x18009F390 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A2E24 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18022FB7C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 */

__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, unsigned int i, UINT a3, int a4, HICON *a5)
{
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  int IconW; // ebx
  const struct RECOVERY_ENTRY *ItemPtr; // r15
  __int64 v12; // rcx
  unsigned __int16 v13; // di
  const ITEMIDLIST *v14; // rsi
  int v15; // r12d
  int v16; // eax
  _RTL_CRITICAL_SECTION *v17; // rax
  HICON v18; // rcx
  __int64 v19; // rdx
  int v20; // r8d
  int v21; // ecx
  int v22; // r8d
  int v23; // ecx
  UINT v24; // r8d
  HICON v25; // rdi
  _RTL_CRITICAL_SECTION *v26; // rax
  __int64 v27; // rcx
  _RTL_CRITICAL_SECTION *v28; // rax
  struct IImageList2 **v30; // rax
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r9
  const WCHAR *ExtensionW; // rax
  int v36; // edi
  __int64 v37; // rdx
  int v38; // ecx
  int v39; // ebx
  UINT *v40; // rax
  signed int Icons; // eax
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  HICON hIcon; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h] BYREF
  const ITEMIDLIST *v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  LPVOID Context; // [rsp+88h] [rbp-78h] BYREF
  BOOL fPending; // [rsp+90h] [rbp-70h] BYREF
  void **v53; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v54[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v55; // [rsp+C0h] [rbp-40h]
  int v56; // [rsp+D8h] [rbp-28h]
  _BYTE v57[32]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v58; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v59; // [rsp+1B8h] [rbp+B8h] BYREF
  volatile signed __int32 *v60; // [rsp+1D0h] [rbp+D0h] BYREF
  HICON phicon[3]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v62; // [rsp+1F8h] [rbp+F8h]
  __int64 v63; // [rsp+208h] [rbp+108h]
  WCHAR FileName[264]; // [rsp+210h] [rbp+110h] BYREF
  WCHAR Buffer[264]; // [rsp+420h] [rbp+320h] BYREF

  *a5 = 0LL;
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &v53,
    "ExtractIconW");
  v53 = &IconCacheTelemetry::ExtractIconW::`vftable';
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)&v53);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  EnterCriticalSection(v9);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  v13 = 0;
  v48 = 0LL;
  v14 = 0LL;
  v49 = 0LL;
  v15 = 0;
  v50 = 0LL;
  if ( ItemPtr )
  {
    v16 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)&v48, *((struct _HashTable ***)this + 7), ItemPtr);
    v15 = v50;
    IconW = v16;
    v14 = v49;
    v13 = v48;
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v12);
  LeaveCriticalSection(v17);
  if ( IconW >= 0 )
  {
    v19 = v13;
    v18 = (HICON)((v13 & 3u) - 1);
    if ( (v13 & 3) == 1 )
    {
      if ( v14 )
      {
        v20 = (v13 & 0x10) != 0;
        if ( (v13 & 0x20) != 0 )
          v20 |= 0x200u;
        v21 = v20 | 0x400;
        if ( (v13 & 0x40) == 0 )
          v21 = v20;
        v22 = v21 | 0x20;
        if ( (v13 & 0x82) != 0 )
          v22 = v21;
        if ( (v13 & 0x100) != 0 )
          v22 |= 0x800u;
        if ( (v13 & 0x400) != 0 )
          v22 |= 0x2000u;
        if ( (v13 & 0x200) != 0 )
          v22 |= 0x1000u;
        v23 = v22 | 0x100;
        if ( !a4 )
          v23 = v22;
        v24 = v23 | 8;
        if ( (v13 & 0x80u) != 0 )
          v24 = v23;
        IconW = SHDefExtractIconW(&v14->mkid.cb, v15, v24, a5, 0LL, a3);
      }
      if ( !a4 )
      {
        if ( IconW != 1 )
          goto LABEL_27;
LABEL_37:
        v30 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v18, v19);
        IconW = CIconCache::ExtractFromOtherImagelist((CIconCache *)a5, *v30, i, v31, a5);
        if ( IconW < 0 )
        {
          v33 = Global_WindowsStorage_Untyped_rgshil(v18, v32);
          IconW = CIconCache::ExtractFromOtherImagelist((CIconCache *)a5, *(struct IImageList2 **)(v33 + 8), i, v34, a5);
        }
      }
    }
    else
    {
      v18 = (HICON)((v13 & 3u) - 2);
      if ( (v13 & 3) != 2 )
      {
        if ( (v13 & 3) != 3 )
          goto LABEL_39;
        goto LABEL_37;
      }
      if ( v14 )
        IconW = ExtractIconFromPidl(v14, WORD1(v50), a5, a3, a4);
    }
  }
LABEL_39:
  if ( IconW == 1 )
  {
    IconW = -2147467259;
    goto LABEL_41;
  }
LABEL_27:
  if ( IconW >= 0 )
  {
    hIcon = 0LL;
    IconW = ApplyIconStamp(*a5, v13, &hIcon);
    if ( IconW < 0 )
    {
      DestroyIcon(*a5);
      v18 = hIcon;
      *a5 = 0LL;
      if ( v18 )
        DestroyIcon(v18);
    }
    else
    {
      v25 = hIcon;
      if ( hIcon )
      {
        DestroyIcon(*a5);
        *a5 = v25;
      }
    }
    goto LABEL_31;
  }
LABEL_41:
  if ( !a4 )
  {
    if ( (v13 & 3) == 1
      && !v15
      && (v13 & 0x80u) != 0
      && (ExtensionW = PathFindExtensionW(&v14->mkid.cb), CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2) )
    {
      v36 = -15;
    }
    else
    {
      v36 = -2;
    }
    SHExpandEnvironmentStringsW(L"imageres.dll", FileName, 260LL);
    if ( SearchPathW(0LL, FileName, 0LL, 0x104u, Buffer, 0LL) )
    {
      LOWORD(v38) = a3;
      v62 = 0LL;
      v63 = 0LL;
      phicon[0] = 0LL;
      phicon[1] = 0LL;
      if ( a3 <= 2 )
      {
        v42 = Global_WindowsStorage_Untyped_rgshil(a3, v37);
        v38 = *(unsigned __int16 *)(v42 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v44, v43)
                                                                     + 56) << 16);
      }
      LODWORD(v62) = (unsigned __int16)v38;
      v39 = (unsigned __int16)v38 | ((unsigned __int16)v63 << 16);
      v40 = (UINT *)Global_WindowsStorage_lrFlags();
      Icons = SHPrivateExtractIcons(Buffer, v36, v39, v39, phicon, 0LL, 1u, *v40, 1);
      if ( Icons < 0 )
      {
        IconW = -2147467259;
      }
      else
      {
        if ( Icons )
        {
          v18 = (HICON)a5;
          *a5 = phicon[0];
        }
        IconW = 1;
      }
    }
    else
    {
      IconW = -2147467259;
    }
  }
LABEL_31:
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v18);
  EnterCriticalSection(v26);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&v48, *((struct _HashTable ***)this + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  CIconCache::Release(this);
  v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v27);
  LeaveCriticalSection(v28);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((IconCacheTelemetry::InitializeCache *)&v53);
  v53 = &IconCacheTelemetry::ExtractIconW::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((IconCacheTelemetry::InitializeCache *)&v53);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v60);
  wil::details::shared_buffer::reset(&v59);
  wil::details::StoredCallContextInfo::ClearMessage(&v58);
  if ( v56 == 1 )
  {
    v56 = 2;
    InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_1805F23A0;
      qword_1805F23A0[0] = &Shell32Logging::`vftable';
      qword_1805F23B8 = (struct _TlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F23A0, qword_1805F23B8);
      InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_1805F23A0);
    }
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v57);
  }
  v56 = 3;
  if ( v55 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v54);
  return (unsigned int)IconW;
}
