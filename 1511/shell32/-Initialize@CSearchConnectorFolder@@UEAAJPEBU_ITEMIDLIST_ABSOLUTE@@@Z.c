/*
 * XREFs of ?Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804D01C0
 * Callers:
 *     ?InitializeEx@CSearchConnectorFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1804D02F0 (-InitializeEx@CSearchConnectorFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z @ 0x1804D0300 (-_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z.c)
 */

__int64 __fastcall CSearchConnectorFolder::Initialize(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT v4; // esi
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  BOOL v7[2]; // [rsp+38h] [rbp-30h] BYREF
  int v8; // [rsp+40h] [rbp-28h] BYREF

  v4 = SHILClone(a2, this + 3);
  if ( v4 >= 0 )
  {
    v4 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v4 >= 0 )
    {
      v8 = 0x400000;
      if ( (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x400000LL, &v8) )
      {
        v4 = -2147467259;
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFObject,
               &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
               v7);
        if ( v4 >= 0 )
        {
          v4 = CSearchConnectorFolder::_InitializeFromLocation(
                 (CSearchConnectorFolder *)(this - 4),
                 *(struct ILocationDescription **)v7);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
