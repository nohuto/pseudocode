/*
 * XREFs of ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803E8C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18015463C (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E4FA8 (-CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetExtrinsicPropertyStore(CFilePlaceholder *this, struct IPropertyStore **a2)
{
  int v4; // ebx
  char v5; // di
  __int64 *Data4; // rcx
  __int64 v7; // rax
  void **v8; // r8
  struct IPropertyStore *v9; // rax
  _RTL_CRITICAL_SECTION *v11; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v12; // [rsp+28h] [rbp-28h] BYREF
  struct IPropertyStore *v13; // [rsp+38h] [rbp-18h] BYREF

  LODWORD(v13) = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v11);
  v4 = 0;
  if ( *((_QWORD *)this + 12) )
  {
    *(_QWORD *)&v12.Data1 = 0LL;
    v5 = 1;
    Data4 = (__int64 *)&v12;
  }
  else
  {
    *(_QWORD *)v12.Data4 = *((_QWORD *)this + 20);
    v5 = 2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12.Data4);
    Data4 = (__int64 *)v12.Data4;
  }
  v7 = *Data4;
  *Data4 = 0LL;
  v13 = (struct IPropertyStore *)v7;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12.Data4);
  }
  if ( (v5 & 1) != 0 )
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  if ( v13 )
    goto LABEL_20;
  *(_QWORD *)&v12.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  v4 = Windows::Internal::FilePlaceholderHelper::CreateExtrinsicPropertyStore(
         (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
         &v12,
         v8);
  if ( v4 >= 0 )
  {
    if ( *((_QWORD *)this + 12) )
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**(_QWORD **)&v12.Data1 + 24LL))(
             *(_QWORD *)&v12.Data1,
             *((_QWORD *)this + 12),
             (char *)this + 172,
             *((unsigned int *)this + 30));
    if ( v4 >= 0 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12.Data4);
      v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, unsigned __int8 *))&v12.Data1)(
             *(_QWORD *)&v12.Data1,
             &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
             v12.Data4);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v12.Data4 + 24LL))(
               *(_QWORD *)v12.Data4,
               *((unsigned int *)this + 42));
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12.Data4);
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
        v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12.Data1)(
               *(_QWORD *)&v12.Data1,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               (__int64 *)&v13);
        if ( v4 >= 0 && !*((_QWORD *)this + 12) )
          Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)this + 20, (__int64 *)&v13);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  if ( v4 >= 0 )
  {
LABEL_20:
    v9 = v13;
    v13 = 0LL;
    *a2 = v9;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return (unsigned int)v4;
}
