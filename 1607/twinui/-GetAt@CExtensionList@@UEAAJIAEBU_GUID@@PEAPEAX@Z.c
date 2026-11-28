/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180031D50
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180588820 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180030C90 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAA@XZ @ 0x18026D380 (--1-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180270D38 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CExtensionList::GetAt(CExtensionList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned __int64 v4; // rbx
  unsigned int v6; // edi
  int v9; // eax
  int v10; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // [rsp+40h] [rbp+8h] BYREF
  char v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0;
  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 104, &v15);
  if ( v4 >= *((_QWORD *)this + 3) )
  {
    v10 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x468,
      (unsigned int)"shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL,
      v12);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v15);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((__int64 *)&v14, (__int64 *)(*((_QWORD *)this + 2) + 8 * v4));
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v15);
  v9 = (**v14)(v14, a3, a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46B,
      (unsigned int)"shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v9,
      v12);
LABEL_5:
    v6 = v10;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::~ComPtr<IExtensionListItem>(&v14);
  return v6;
}
