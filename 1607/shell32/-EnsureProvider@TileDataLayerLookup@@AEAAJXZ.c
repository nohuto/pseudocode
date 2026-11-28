/*
 * XREFs of ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x18003A2FC
 * Callers:
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18003A400 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800329D0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003A708 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerLookup::EnsureProvider(TileDataLayerLookup *this)
{
  char *v1; // rsi
  _QWORD *v3; // rdi
  OneCoreDataHelpers::TileDataLayerProvider *v4; // rbx
  __int64 (__fastcall *v5)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **); // rax
  int VisualElementEnumerator; // eax
  unsigned int v7; // ebx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-20h] BYREF
  struct IVisualElementEnumerator *v10; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v10 = 0LL;
  v1 = (char *)this + 48;
  wil::srwlock::lock_shared((char *)this + 48, &SRWLock);
  v3 = (_QWORD *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&v10, (char *)this + 56);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( !v10 )
  {
    v4 = (OneCoreDataHelpers::TileDataLayerProvider *)*((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v10);
    v5 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **))(*(_QWORD *)v4 + 24LL);
    if ( v5 == OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
      VisualElementEnumerator = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(
                                  v4,
                                  (struct IUnknown **)&v10);
    else
      VisualElementEnumerator = v5(v4, (struct IUnknown **)&v10);
    v7 = VisualElementEnumerator;
    if ( VisualElementEnumerator < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD0,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)VisualElementEnumerator,
        (int)SRWLock);
      goto LABEL_12;
    }
    wil::srwlock::lock_exclusive(v1, &SRWLock);
    if ( !*v3 )
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(v3, &v10);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  v7 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v10);
  return v7;
}
