/*
 * XREFs of _lambda_b1de11e24e1ab9024992bc9d48a7a3d5_::operator() @ 0x18011012C
 * Callers:
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18037E6C0 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_96f1580a475abedb5b0ccd0a97f888b6___ @ 0x18010FD90 (Windows--Internal--ComTaskPool--QueueTask__lambda_96f1580a475abedb5b0ccd0a97f888b6___.c)
 *     _lambda_96f1580a475abedb5b0ccd0a97f888b6_::__lambda_96f1580a475abedb5b0ccd0a97f888b6_ @ 0x18010FE00 (_lambda_96f1580a475abedb5b0ccd0a97f888b6_--__lambda_96f1580a475abedb5b0ccd0a97f888b6_.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1801960F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall lambda_b1de11e24e1ab9024992bc9d48a7a3d5_::operator()(__int64 *a1)
{
  int v2; // edx
  int v3; // ecx
  int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rbx
  int *v7; // rsi
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+30h] [rbp-10h]
  int v14; // [rsp+34h] [rbp-Ch]
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+78h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(*a1 + 88, &v18);
  if ( (*(_BYTE *)(*a1 + 204) & 0x10) != 0 || (v2 = *(_DWORD *)a1[1], (v2 & 2) == 0) )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x281,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)0x80070057LL);
    goto LABEL_12;
  }
  v3 = *(_DWORD *)(*a1 + 156);
  v4 = v3 & ~v2 | v2 & *(_DWORD *)a1[2];
  if ( v3 == v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1[3] + 40LL))(*(_QWORD *)a1[3], 0LL);
LABEL_10:
    v9 = 0;
    goto LABEL_12;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  v17 = *a1;
  v5 = v17;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v17 = *(_QWORD *)a1[3];
  v6 = v17;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v7 = (int *)a1[1];
  v11 = *a1;
  v12 = v5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v14 = *v7;
  v13 = v4;
  v15 = v6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_96f1580a475abedb5b0ccd0a97f888b6___(v8, (__int64)&v11);
  lambda_96f1580a475abedb5b0ccd0a97f888b6_::__lambda_96f1580a475abedb5b0ccd0a97f888b6_((__int64)&v11);
  if ( (v9 & 0x80000000) == 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    goto LABEL_10;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1[3] + 40LL))(*(_QWORD *)a1[3], v9);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2DF,
    (__int64)"shell\\shell32\\fileplaceholder.cpp",
    (const char *)v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
LABEL_12:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  return v9;
}
