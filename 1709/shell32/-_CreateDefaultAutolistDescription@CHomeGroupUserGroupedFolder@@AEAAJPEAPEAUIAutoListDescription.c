/*
 * XREFs of ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x180401144
 * Callers:
 *     ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804012A0 (-_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180400E8C (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x18040187C (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShellItem@@1PEAPEAX@Z @ 0x180401C30 (-s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShe.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_CreateDefaultAutolistDescription(
        CHomeGroupUserGroupedFolder *this,
        struct IAutoListDescription **a2)
{
  int TopViewDescription; // ebx
  const struct _GUID *v5; // r8
  int v6; // eax
  const struct _GUID *v7; // r9
  IUnknown *v8; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v11; // [rsp+38h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+48h] [rbp-20h] BYREF

  *a2 = 0LL;
  TopViewDescription = CHomeGroupUserGroupedFolder::_GetTopViewDescription(
                         this,
                         &v11,
                         (struct ITopViewDescription **)&punk);
  if ( TopViewDescription >= 0 )
  {
    v6 = CHomeGroupUserGroupedFolder::_ConvertIDListType(this, 1u, v5, (void **)&v12);
    v8 = punk;
    TopViewDescription = v6;
    if ( v6 >= 0 )
    {
      TopViewDescription = CHomeGroupUserGroupedAutoList::s_CreateInstance(punk, &v11, v12, v7, (void **)a2);
      ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    }
    ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)TopViewDescription;
}
