/*
 * XREFs of ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x1800E7A70
 * Callers:
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x1800E7710 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAU_GUID@@@Z @ 0x1805AFDF0 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800BF7B0 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E0F88 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x1805AFDB4 (-DeleteItem@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall TileDataLayerLookup::GetAppImpl(
        TileDataLayerLookup *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        struct ITileInfo **a4)
{
  char *v7; // r13
  struct ITileInfo *v8; // rbx
  __int64 *v9; // r12
  struct ITileInfo *v10; // rdi
  struct ITileInfo *v11; // rdi
  __int64 v12; // rdi
  int v13; // eax
  int v14; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  struct _GUID v18; // xmm6
  int v19; // edi
  __int64 v20; // rdi
  int v21; // eax
  struct ITileInfo *v22; // rsi
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v24; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v25; // [rsp+40h] [rbp-38h] BYREF
  struct ITileInfo *v26; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v25 = a2;
  if ( a3 )
    *a3 = GUID_NULL;
  if ( a4 )
    *a4 = 0LL;
  v26 = 0LL;
  v7 = (char *)this + 48;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 48, SRWLock);
  v8 = v26;
  v9 = (__int64 *)((char *)this + 56);
  v10 = (struct ITileInfo *)*((_QWORD *)this + 7);
  if ( v26 != v10 )
  {
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)this + 7));
      v8 = v26;
    }
    v26 = v10;
    if ( v8 )
      (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(SRWLock);
  v11 = v26;
  if ( v26 )
    goto LABEL_18;
  v12 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
  v13 = (*(__int64 (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)v12 + 24LL))(v12, &v26);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD1,
      (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)(unsigned int)v13,
      (int)SRWLock[0]);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
    goto LABEL_20;
  }
  wil::srwlock::lock_exclusive(v7, SRWLock);
  if ( !*v9 )
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=((__int64 *)this + 7, (__int64 *)&v26);
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  v11 = v26;
  if ( v26 )
  {
LABEL_18:
    v26 = 0LL;
    (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v14 = 0;
LABEL_20:
  if ( v14 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v7, &v24);
    Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 64, SRWLock);
    v16 = *((_QWORD *)this + 11);
    if ( v16
      && (v17 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v16,
                  *((_DWORD *)this + 19),
                  &v25),
          *(_DWORD *)v17 == 1) )
    {
      v18 = *(struct _GUID *)(v17 + 16);
      v19 = 0;
    }
    else
    {
      v18 = v24;
      v19 = -2147319765;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(SRWLock);
    if ( v19 >= 0 )
    {
      v20 = *v9;
      v26 = 0LL;
      *(struct _GUID *)SRWLock = v18;
      v19 = (*(__int64 (__fastcall **)(__int64, PSRWLOCK *, struct ITileInfo **))(*(_QWORD *)v20 + 48LL))(
              v20,
              SRWLock,
              &v26);
      if ( v19 < 0 )
      {
        wil::srwlock::lock_exclusive((char *)this + 64, SRWLock);
        v21 = CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::DeleteItem(
                (char *)this + 72,
                &v25);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB6,
            (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
            (const char *)(unsigned int)v21,
            (int)SRWLock[0]);
        if ( SRWLock[0] )
          ReleaseSRWLockExclusive(SRWLock[0]);
        v22 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
      else
      {
        if ( a3 )
          *a3 = v18;
        if ( a4 )
          *a4 = v26;
      }
    }
    if ( v19 == -2147023728 || v19 == -2147319765 )
    {
      v19 = -2147023728;
    }
    else if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC2,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)v19,
        (int)SRWLock[0]);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v24);
    return (unsigned int)v19;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x9E,
      (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)(unsigned int)v14,
      (int)SRWLock[0]);
    return (unsigned int)v14;
  }
}
