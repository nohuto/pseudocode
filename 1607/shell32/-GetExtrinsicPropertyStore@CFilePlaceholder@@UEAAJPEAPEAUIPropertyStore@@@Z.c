/*
 * XREFs of ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x18040E0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802ED5A8 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040A6FC (-CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetExtrinsicPropertyStore(CFilePlaceholder *this, struct IPropertyStore **a2)
{
  int v4; // ebx
  char v5; // si
  struct _GUID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  void **v9; // r8
  __int64 v10; // rdx
  struct IPropertyStore *v11; // rax
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  *(_DWORD *)v14.Data4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v13);
  v4 = 0;
  if ( *((_QWORD *)this + 12) )
  {
    *(_QWORD *)&v14.Data1 = 0LL;
    v5 = 1;
    v6 = &v14;
  }
  else
  {
    v7 = *((_QWORD *)this + 20);
    v5 = 2;
    v15 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v6 = (struct _GUID *)&v15;
  }
  v8 = *(_QWORD *)&v6->Data1;
  *(_QWORD *)&v6->Data1 = 0LL;
  *(_QWORD *)v14.Data4 = v8;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  }
  if ( (v5 & 1) != 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  if ( *(_QWORD *)v14.Data4 )
    goto LABEL_22;
  *(_QWORD *)&v14.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  v4 = Windows::Internal::FilePlaceholderHelper::CreateExtrinsicPropertyStore(
         (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
         &v14,
         v9);
  if ( v4 >= 0 )
  {
    v10 = *((_QWORD *)this + 12);
    if ( v10 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, _QWORD))(**(_QWORD **)&v14.Data1 + 24LL))(
             *(_QWORD *)&v14.Data1,
             v10,
             (char *)this + 172,
             *((unsigned int *)this + 30));
    if ( v4 >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v14.Data1)(
             *(_QWORD *)&v14.Data1,
             &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
             &v15);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, *((unsigned int *)this + 42));
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14.Data4);
        v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, unsigned __int8 *))&v14.Data1)(
               *(_QWORD *)&v14.Data1,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               v14.Data4);
        if ( v4 >= 0 && !*((_QWORD *)this + 12) )
          Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)this + 20, (__int64 *)v14.Data4);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  if ( v4 >= 0 )
  {
LABEL_22:
    v11 = *(struct IPropertyStore **)v14.Data4;
    *(_QWORD *)v14.Data4 = 0LL;
    *a2 = v11;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14.Data4);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)v4;
}
