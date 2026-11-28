/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180288B30
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x18028B2A0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004D550 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18004F160 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CExtensionList::GetAt(RTL_SRWLOCK *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // rdi
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rbx
  _QWORD *Ptr; // rax
  int v11; // eax
  int v12; // ebx
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 (__fastcall ***v16)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v5 = a2;
  *a4 = 0LL;
  v7 = 0LL;
  *(_QWORD *)v14 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 13, &v17);
  if ( (PVOID)v5 >= this[3].Ptr )
  {
    v12 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x468,
      (__int64)"shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v17);
    goto LABEL_7;
  }
  Ptr = this[2].Ptr;
  if ( Ptr[v5] )
  {
    v16 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))Ptr[v5];
    v7 = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
    v16 = 0LL;
    *(_QWORD *)v14 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v17);
  v11 = (**v7)(v7, a3, a4);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46B,
      (__int64)"shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v11);
LABEL_7:
    v4 = v12;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)v14);
  return v4;
}
