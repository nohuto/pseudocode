/*
 * XREFs of ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x18015A4C0
 * Callers:
 *     ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180159908 (-SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AE.c)
 *     _lambda_47df1ff6b00778f765b6be1cc99222fd_::operator() @ 0x180159C90 (_lambda_47df1ff6b00778f765b6be1cc99222fd_--operator().c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(
        RTL_SRWLOCK *this,
        struct IVisualElementEnumerator **a2)
{
  RTL_SRWLOCK *v2; // rsi
  LPVOID v5; // rcx
  PVOID Ptr; // rbx
  struct IVisualElementEnumerator *v7; // r9
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  LPVOID v10; // rbx
  PVOID v11; // rcx
  __int64 (__fastcall **v13)(LPVOID, GUID *, RTL_SRWLOCK **); // rax
  int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  bool v17; // bl
  RTL_SRWLOCK *v18; // rcx
  LPVOID v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  RTL_SRWLOCK *v22; // [rsp+58h] [rbp+28h] BYREF

  *a2 = 0LL;
  v2 = this + 2;
  ppv = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 2, &v22);
  v5 = ppv;
  Ptr = this[5].Ptr;
  if ( ppv != Ptr )
  {
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(this[5].Ptr);
      v5 = ppv;
    }
    ppv = Ptr;
    if ( v5 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
  if ( ((__int64)this[6].Ptr & 1) != 0 )
    goto LABEL_36;
  v7 = (struct IVisualElementEnumerator *)ppv;
  if ( !ppv )
    goto LABEL_8;
  if ( ((__int64)this[6].Ptr & 2) != 0 )
    goto LABEL_18;
  v13 = *(__int64 (__fastcall ***)(LPVOID, GUID *, RTL_SRWLOCK **))ppv;
  v22 = 0LL;
  v14 = (*v13)(ppv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v22);
  v17 = 1;
  if ( v14 != -2147417848 && v14 != -2147418094 && v14 != -2147418105 )
  {
    v15 = v14 + 2147023179;
    if ( v15 > 9 || (v16 = 545, !_bittest(&v16, v15)) )
      v17 = 0;
  }
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v18->Ptr + 2))(v18);
  }
  if ( v17 )
  {
LABEL_36:
    v19 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
    }
LABEL_8:
    v8 = CoCreateInstance(
           &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
           0LL,
           4u,
           &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
           &ppv);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)v8);
      v7 = (struct IVisualElementEnumerator *)ppv;
      goto LABEL_21;
    }
    if ( ((__int64)this[6].Ptr & 1) == 0 )
    {
      AcquireSRWLockExclusive(v2);
      v7 = (struct IVisualElementEnumerator *)ppv;
      if ( this[5].Ptr != ppv )
      {
        v10 = ppv;
        if ( ppv )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
          v7 = (struct IVisualElementEnumerator *)ppv;
        }
        v11 = this[5].Ptr;
        this[5].Ptr = v10;
        if ( v11 )
        {
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 16LL))(v11);
          v7 = (struct IVisualElementEnumerator *)ppv;
        }
      }
      if ( !v2 )
        goto LABEL_18;
      ReleaseSRWLockExclusive(v2);
    }
  }
  v7 = (struct IVisualElementEnumerator *)ppv;
LABEL_18:
  if ( v7 )
  {
    (*(void (__fastcall **)(struct IVisualElementEnumerator *))(*(_QWORD *)v7 + 8LL))(v7);
    v7 = (struct IVisualElementEnumerator *)ppv;
  }
  *a2 = v7;
  v9 = 0;
LABEL_21:
  if ( v7 )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(struct IVisualElementEnumerator *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v9;
}
