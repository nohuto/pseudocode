/*
 * XREFs of ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x1804016C4
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x1803FE8D0 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEA.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x18002EB80 (GetParentAndChildIDListFromItem.c)
 *     SHCreateItemWithParent @ 0x1800324D0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z @ 0x1802D68B4 (-IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x180401688 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 *     ?s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z @ 0x180401B8C (-s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_EnumDelegate(
        LPCITEMIDLIST *this,
        const struct _GUID *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        struct IEnumIDList **a5)
{
  int Instance; // ebx
  const struct _GUID *v10; // r9
  struct IUnknown *v12; // [rsp+30h] [rbp-48h] BYREF
  struct IEnumIDList *v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  enum FOLDER_ENUM_MODE v17; // [rsp+58h] [rbp-20h] BYREF

  *a5 = 0LL;
  Instance = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)this, a2);
  if ( Instance >= 0 )
  {
    Instance = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&this[17]->mkid.cb)(
                 this[17],
                 &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
                 &v16);
    if ( Instance >= 0 )
    {
      Instance = SHCreateItemWithParent(
                   this[15],
                   (IShellFolder *)((unsigned __int64)(this + 3) & -(__int64)(this != 0LL)),
                   a4,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppvItem);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, void *, GUID *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     ppvItem,
                     &GUID_NULL,
                     0LL,
                     &v14);
        if ( Instance >= 0 )
        {
          if ( (int)GetParentAndChildIDListFromItem(v14, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v12, 0LL) >= 0 )
          {
            if ( (int)IUnknown_GetFolderEnumMode(v12, &v17) >= 0 && v17 == FEM_NAVIGATION )
            {
              Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, _QWORD, struct IEnumIDList **))v12->lpVtbl[1].AddRef)(
                           v12,
                           a2,
                           a3,
                           &v13);
              if ( !Instance )
              {
                Instance = CDelegateEnum::s_CreateInstance(
                             (struct IShellFolder *)v12,
                             v13,
                             (struct IShellFolder *)((unsigned __int64)(this + 3) & -(__int64)(this != 0LL)),
                             v10,
                             (void **)a5);
                ((void (__fastcall *)(struct IEnumIDList *))v13->lpVtbl->Release)(v13);
              }
            }
            ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v14)[2])(v14);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)Instance;
}
