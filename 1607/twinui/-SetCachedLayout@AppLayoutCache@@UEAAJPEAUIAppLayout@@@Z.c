/*
 * XREFs of ?SetCachedLayout@AppLayoutCache@@UEAAJPEAUIAppLayout@@@Z @ 0x18006B880
 * Callers:
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x18006C5F8 (-SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C5E0 (-Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutCache::SetCachedLayout(AppLayoutCache *this, struct IAppLayout *a2)
{
  __int64 *v4; // rbx
  __int64 (__fastcall *v5)(CAppLayout *__hidden, const struct _GUID *, void **); // rax
  unsigned int v6; // eax
  unsigned int v7; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((char *)this + 48, &SRWLock);
  v4 = (__int64 *)((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  v5 = *(__int64 (__fastcall **)(CAppLayout *__hidden, const struct _GUID *, void **))(*(_QWORD *)a2 + 176LL);
  if ( v5 == CAppLayout::Clone )
    v6 = CAppLayout::Clone(a2, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)v4);
  else
    v6 = v5(a2, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)v4);
  v7 = v6;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v7;
}
