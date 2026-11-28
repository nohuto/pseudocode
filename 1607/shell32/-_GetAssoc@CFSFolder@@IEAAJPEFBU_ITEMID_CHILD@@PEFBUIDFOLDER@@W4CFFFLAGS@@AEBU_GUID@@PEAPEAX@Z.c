/*
 * XREFs of ?_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180173E38
 * Callers:
 *     ?s_GetAssoc@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18018E4D0 (-s_GetAssoc@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@.c)
 *     ?s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180191A30 (-s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CAssocArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2940 (-QueryInterface@CAssocArray@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180175A70 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18019F398 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetAssoc(
        CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        unsigned int a4,
        struct _GUID *a5,
        void **a6)
{
  __int64 (__fastcall *v10)(_QWORD *, _QWORD, GUID *, CAssocArray **); // rax
  int v11; // eax
  unsigned int v12; // edi
  HRESULT (__fastcall *v13)(CAssocArray *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 v16; // rbx
  __int64 v17; // rcx
  CAssocArray *v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v22[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[12]; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD v24[148]; // [rsp+80h] [rbp-80h] BYREF

  if ( !(unsigned int)CFSFolder::_GetStorageProviderInfoFromChildId(
                        a1,
                        a2,
                        0LL,
                        0LL,
                        (enum STORAGE_PROVIDER_INFO_FLAGS *)v22,
                        (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)v23,
                        0LL,
                        0LL,
                        0LL) )
    a4 |= 8u;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v24, a1, a2, a3);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  v10 = *(__int64 (__fastcall **)(_QWORD *, _QWORD, GUID *, CAssocArray **))(v24[0] + 48LL);
  if ( (char *)v10 == (char *)CFileSysItemString::_EnsureAssocArray )
    v11 = CFileSysItemString::_EnsureAssocArray(v24, a4, &GUID_00000000_0000_0000_c000_000000000046, &v18);
  else
    v11 = v10(v24, a4, &GUID_00000000_0000_0000_c000_000000000046, &v18);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( (a4 & 8) != 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      if ( (**(int (__fastcall ***)(CAssocArray *, GUID *, __int64 *))v18)(
             v18,
             &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
             &v21) >= 0 )
      {
        v20 = 0LL;
        v16 = v21;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        if ( (*(int (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16 + 32LL))(
               v16,
               &v20) >= 0 )
        {
          v19 = 0LL;
          if ( (**v20)(v20, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v19) >= 0 )
            (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 32LL))(v19, v22);
          v17 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    }
    v13 = **(HRESULT (__fastcall ***)(CAssocArray *, const struct _GUID *, void **))v18;
    if ( v13 == CAssocArray::QueryInterface )
      Interface = CAssocArray::QueryInterface(v18, a5, a6);
    else
      Interface = v13(v18, a5, a6);
    v12 = Interface;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v24);
  return v12;
}
