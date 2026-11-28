/*
 * XREFs of ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x18037D820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18023DF38 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetExtrinsicPropertyStore(CFilePlaceholder *this, struct IPropertyStore **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v5; // ebx
  __int64 *v6; // rcx
  char v7; // si
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  struct IPropertyStore *v11; // rax
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  struct IPropertyStore *v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  LODWORD(v15) = 0;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  *a2 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v13 = v2;
  v5 = 0;
  if ( *((_QWORD *)this + 12) )
  {
    v14 = 0LL;
    v6 = &v14;
    v7 = 1;
  }
  else
  {
    v8 = *((_QWORD *)this + 20);
    v16 = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v6 = &v16;
    v7 = 2;
  }
  v9 = *v6;
  *v6 = 0LL;
  v15 = (struct IPropertyStore *)v9;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  }
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
  if ( v15 )
    goto LABEL_22;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v5 = CreateExtrinsicPropertyStore(&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1, &v14);
  if ( v5 >= 0 )
  {
    v10 = *((_QWORD *)this + 12);
    if ( v10 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, _QWORD))(*(_QWORD *)v14 + 24LL))(
             v14,
             v10,
             (char *)this + 172,
             *((unsigned int *)this + 30));
    if ( v5 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
             v14,
             &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
             &v16);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, *((unsigned int *)this + 42));
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
               v14,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               (__int64 *)&v15);
        if ( v5 >= 0 && !*((_QWORD *)this + 12) )
          Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)this + 20, (__int64 *)&v15);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  if ( v5 >= 0 )
  {
LABEL_22:
    v11 = v15;
    v15 = 0LL;
    *a2 = v11;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)v5;
}
