/*
 * XREFs of ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18040ED00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x180332EAC (Template_zq.c)
 *     ??$QueueTask@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_10be4feeeff633dec7cce82e678a77d0_@@@Z @ 0x18040D0B4 (--$QueueTask@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::__lambda_55bf6802bd4e9b1193c889a8f208b8c5_ @ 0x18040D28C (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--__lambda_55bf6802bd4e9b1193c889a8f208b8c5_.c)
 *     Template_zqq @ 0x18040F6D8 (Template_zqq.c)
 */

__int64 __fastcall CFilePlaceholder::SetPlaceholderStatesAsyncWithQos(
        CFilePlaceholder *this,
        enum PLACEHOLDER_STATES a2,
        unsigned int a3,
        struct IFilePlaceholderCallback *a4,
        struct IQosRecorder *a5)
{
  struct IFilePlaceholderCallback *v5; // rsi
  __int64 v7; // r12
  int v9; // edi
  int v10; // r15d
  int *v11; // rdi
  __int64 v12; // rcx
  char v14; // [rsp+30h] [rbp-51h]
  struct IFilePlaceholderCallback *v15; // [rsp+38h] [rbp-49h] BYREF
  struct IFilePlaceholderCallback *v16; // [rsp+40h] [rbp-41h]
  struct IQosRecorder *v17; // [rsp+48h] [rbp-39h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp-31h] BYREF
  char *v19; // [rsp+58h] [rbp-29h] BYREF
  __int64 v20; // [rsp+60h] [rbp-21h] BYREF
  int v21; // [rsp+68h] [rbp-19h]
  int v22; // [rsp+6Ch] [rbp-15h]
  int *v23; // [rsp+70h] [rbp-11h]
  struct IFilePlaceholderCallback *v24; // [rsp+78h] [rbp-9h] BYREF
  struct IQosRecorder *v25; // [rsp+80h] [rbp-1h] BYREF
  int v26; // [rsp+88h] [rbp+7h] BYREF

  v5 = a4;
  v16 = a4;
  v7 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zqq(
      (_DWORD)this,
      (unsigned int)&FilePlaceholder_SetPlaceholderStates_Start,
      *((_QWORD *)this + 12),
      a2,
      a3);
  v14 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v18);
  if ( (*((_BYTE *)this + 172) & 0x10) != 0 && (!(_DWORD)v7 || ((v7 - 1) & v7) != 0 || (v7 & 1) == 0) )
  {
    v9 = -2147024809;
    goto LABEL_17;
  }
  v9 = 0;
  v10 = v7 & a2 | *((_DWORD *)this + 31) & ~(_DWORD)v7;
  if ( *((_DWORD *)this + 31) == v10 )
  {
    if ( *((_QWORD *)this + 12) )
    {
LABEL_29:
      v14 = 1;
      goto LABEL_17;
    }
LABEL_25:
    if ( *((_DWORD *)this + 31) != v10 )
    {
      if ( (v10 & 6) != 0 )
        v9 = -2147024809;
      else
        *((_DWORD *)this + 31) = v10;
    }
    goto LABEL_29;
  }
  if ( !*((_QWORD *)this + 12) )
    goto LABEL_25;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  v15 = (CFilePlaceholder *)((char *)this - 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
  v15 = v5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
  v17 = a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
  v19 = (char *)this - 16;
  v26 = 0;
  v11 = &v26;
  v20 = (__int64)this - 16;
  if ( v5 )
    v11 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
  v24 = v16;
  v21 = v10;
  v22 = v7;
  v23 = v11;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v24);
  v25 = a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_10be4feeeff633dec7cce82e678a77d0_>(
         v5 == 0LL ? 4 : 0,
         (__int64)&v19);
  lambda_55bf6802bd4e9b1193c889a8f208b8c5_::__lambda_55bf6802bd4e9b1193c889a8f208b8c5_(&v19);
  if ( v9 >= 0 )
    v9 = v26;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  if ( this != (CFilePlaceholder *)16 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 2) + 16LL))((char *)this - 16);
  v5 = v16;
LABEL_17:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  if ( (v14 || v9 < 0) && v5 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zq(v12, &FilePlaceholder_SetPlaceholderStates_Stop, *((const wchar_t **)this + 12), v9);
    (*(void (__fastcall **)(struct IFilePlaceholderCallback *, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, (unsigned int)v9);
  }
  return (unsigned int)v9;
}
