/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800EEFB8
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800BEE10 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x180012E5C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x18006DC50 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC4A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1800AC75C (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     SHDefExtractIconW @ 0x1800C6FA0 (SHDefExtractIconW.c)
 *     ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x1800CA154 (-ConvertREtoGIL@CRecoveryTable@@SAII@Z.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800D06B0 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800DBB70 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800EE770 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x1800EE7C4 (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x1800EEF64 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18027C81C (--1CIconCache@@AEAA@XZ.c)
 *     SHStampIcon @ 0x18027D2FC (SHStampIcon.c)
 */

__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, unsigned int i, UINT a3, int a4, HICON *phiconLarge)
{
  const struct _TlgProvider_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax
  int IconW; // ebx
  const struct RECOVERY_ENTRY *ItemPtr; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 v16; // r12
  int v17; // eax
  _RTL_CRITICAL_SECTION *v18; // rax
  __int64 v19; // rdx
  HICON v20; // rcx
  __int64 v21; // r8
  const WCHAR *v22; // r14
  char v23; // r15
  UINT v24; // eax
  int v25; // r9d
  SHSTOCKICONID **v26; // r14
  __int64 v27; // r15
  _RTL_CRITICAL_SECTION *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  _RTL_CRITICAL_SECTION *v31; // rax
  struct IImageList2 **v33; // rax
  CIconCache *v34; // rcx
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // rax
  CIconCache *v38; // rcx
  __int64 v39; // r9
  int IconFromPidl; // eax
  const WCHAR *ExtensionW; // rax
  int v42; // eax
  int v43; // edx
  int v44; // eax
  HICON v45; // rcx
  const struct _TlgProvider_t *v46; // rcx
  SHSTOCKICONID siida[2]; // [rsp+38h] [rbp-C8h]
  _BYTE v50[22]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v51; // [rsp+56h] [rbp-AAh]
  HICON hIcon; // [rsp+58h] [rbp-A8h] BYREF
  void **v53; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v54[3]; // [rsp+68h] [rbp-98h] BYREF
  int v55; // [rsp+80h] [rbp-80h]
  int *v56; // [rsp+88h] [rbp-78h]
  int *v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+98h] [rbp-68h] BYREF
  char v59; // [rsp+9Ch] [rbp-64h]
  GUID pActivityId; // [rsp+A0h] [rbp-60h] BYREF
  TraceLoggingHProvider hProvider; // [rsp+C0h] [rbp-40h]
  int v62; // [rsp+C8h] [rbp-38h] BYREF
  const char *v63; // [rsp+D0h] [rbp-30h]
  void *v64; // [rsp+D8h] [rbp-28h]
  char v65; // [rsp+E0h] [rbp-20h]
  __int64 v66; // [rsp+E8h] [rbp-18h]
  _BYTE v67[144]; // [rsp+F0h] [rbp-10h] BYREF
  void *Block; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]
  __int64 v70; // [rsp+190h] [rbp+90h]
  volatile signed __int32 *v71; // [rsp+198h] [rbp+98h] BYREF
  __int16 v72; // [rsp+1A0h] [rbp+A0h] BYREF
  int v73; // [rsp+1A4h] [rbp+A4h]
  __int16 v74; // [rsp+1A8h] [rbp+A8h]
  int v75; // [rsp+1ACh] [rbp+ACh]
  __int16 v76; // [rsp+1B0h] [rbp+B0h]
  int v77; // [rsp+1B4h] [rbp+B4h]
  __int16 v78; // [rsp+1B8h] [rbp+B8h]
  int v79; // [rsp+1BCh] [rbp+BCh]
  _BYTE v80[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  *phiconLarge = 0LL;
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)IconCacheTelemetry::Instance() + 1);
  v54[1] = &v53;
  v56 = &v62;
  v57 = &v58;
  hProvider = v8;
  v63 = "ExtractIconW";
  v54[0] = 0LL;
  v54[2] = 0LL;
  v55 = 0;
  v58 = 0;
  v59 = 0;
  v65 = 0;
  v62 = 0;
  v64 = 0LL;
  v66 = 1LL;
  Block = 0LL;
  v69 = 0LL;
  memset_0(v67, 0, sizeof(v67));
  v70 = 0LL;
  v53 = &IconCacheTelemetry::ExtractIconW::`vftable';
  v71 = 0LL;
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)&v53);
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10, v9);
  EnterCriticalSection(v11);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  memset(v50, 0, sizeof(v50));
  v16 = 0;
  v51 = 0;
  if ( ItemPtr )
  {
    v17 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v50, *((struct _HashTable ***)this + 7), ItemPtr);
    v16 = *(_WORD *)v50;
    IconW = v17;
  }
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v15, v14);
  LeaveCriticalSection(v18);
  v22 = *(const WCHAR **)&v50[8];
  v23 = v50[0];
  if ( IconW < 0 )
    goto LABEL_34;
  v19 = v16;
  v20 = (HICON)((v16 & 3u) - 1);
  if ( (v16 & 3) == 1 )
  {
    if ( *(_QWORD *)&v50[8] )
    {
      v24 = CRecoveryTable::ConvertREtoGIL(v16);
      if ( a4 )
        v24 |= v25;
      if ( v23 >= 0 )
        v24 |= 8u;
      IconW = SHDefExtractIconW(v22, *(int *)&v50[16], v24, phiconLarge, 0LL, a3);
    }
    if ( a4 )
      goto LABEL_34;
    if ( IconW != 1 )
      goto LABEL_15;
    goto LABEL_31;
  }
  v20 = (HICON)((v16 & 3u) - 2);
  if ( (v16 & 3) == 2 )
  {
    if ( *(_QWORD *)&v50[8] )
    {
      IconFromPidl = ExtractIconFromPidl(*(LPCITEMIDLIST *)&v50[8], *(unsigned __int16 *)&v50[18], phiconLarge, a3, a4);
LABEL_33:
      IconW = IconFromPidl;
    }
  }
  else if ( (v16 & 3) == 3 )
  {
LABEL_31:
    v33 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v20, v19, v21);
    IconW = CIconCache::ExtractFromOtherImagelist(v34, *v33, i, v35, phiconLarge);
    if ( IconW >= 0 )
      goto LABEL_34;
    v37 = Global_WindowsStorage_Untyped_rgshil(v20, v19, v36);
    IconFromPidl = CIconCache::ExtractFromOtherImagelist(v38, *(struct IImageList2 **)(v37 + 8), i, v39, phiconLarge);
    goto LABEL_33;
  }
LABEL_34:
  if ( IconW == 1 )
    IconW = -2147467259;
LABEL_15:
  if ( IconW < 0 )
  {
    if ( !a4 )
    {
      if ( (v23 & 3) != 1
        || *(_DWORD *)&v50[16]
        || v23 >= 0
        || (ExtensionW = PathFindExtensionW(v22),
            v42 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1),
            v43 = 15,
            v42 != 2) )
      {
        v43 = 2;
      }
      IconW = SHDefExtractIconW(L"imageres.dll", -v43, 0, phiconLarge, 0LL, a3);
      if ( IconW >= 0 )
        IconW = 1;
    }
  }
  else
  {
    v73 = 77;
    v72 = 32;
    v26 = (SHSTOCKICONID **)&v72;
    v75 = 178;
    v74 = 256;
    v27 = 4LL;
    v77 = 180;
    v76 = 1024;
    v79 = 179;
    v78 = 512;
    do
    {
      *(_QWORD *)siida = *v26;
      if ( IconW >= 0 && ((unsigned __int16)*v26 & v16) != 0 )
      {
        hIcon = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
          &hIcon,
          0LL);
        v44 = SHStampIcon(*phiconLarge, siida[1]);
        v45 = *phiconLarge;
        IconW = v44;
        if ( v44 < 0 )
        {
          DestroyIcon(v45);
          v20 = hIcon;
          *phiconLarge = 0LL;
          if ( v20 )
            DestroyIcon(v20);
        }
        else
        {
          DestroyIcon(v45);
          *phiconLarge = hIcon;
        }
      }
      ++v26;
      --v27;
    }
    while ( v27 );
  }
  v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v20, v19);
  EnterCriticalSection(v28);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v50, *((struct _HashTable ***)this + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 18, 0xFFFFFFFF) == 1 )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this);
  }
  v31 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v30, v29);
  LeaveCriticalSection(v31);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)&v53, IconW);
  v53 = &IconCacheTelemetry::ExtractIconW::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(&v53);
  wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::reset(&v71);
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v69 = 0LL;
  }
  if ( v65 )
  {
    free(v64);
    v65 = 0;
  }
  v64 = 0LL;
  if ( v58 == 1 )
  {
    v58 = 2;
    if ( *(_DWORD *)hProvider > 5u )
    {
      if ( TlgKeywordOn(hProvider, 0x200000000000uLL) )
        TlgWrite(v46, &unk_180643819, &pActivityId, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v80);
    }
  }
  v58 = 3;
  if ( v55 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v54);
  return (unsigned int)IconW;
}
