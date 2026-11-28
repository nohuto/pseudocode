/*
 * XREFs of ?GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_GUID@@PEAPEAX@Z @ 0x1802FA8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z @ 0x1802FCAD4 (-_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z.c)
 *     EnsureRealizedBatch @ 0x1802FD018 (EnsureRealizedBatch.c)
 */

__int64 __fastcall CItemStore::GetItemArray(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v11; // esi
  __int64 v12; // rax
  int ItemArrayFromItemStore; // eax
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  struct IItemRealizer *v16; // [rsp+38h] [rbp-50h] BYREF

  *a7 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v11 = CItemStore::_CreateItemKeyArray(a1, a4, a5, &v15);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  if ( v11 >= 0 )
  {
    v12 = *a6 - *(_QWORD *)&IID_IShellItemArray.Data1;
    if ( *a6 == *(_QWORD *)&IID_IShellItemArray.Data1 )
      v12 = a6[1] - *(_QWORD *)IID_IShellItemArray.Data4;
    if ( v12 )
    {
      ItemArrayFromItemStore = (**(__int64 (__fastcall ***)(__int64, _QWORD *, _QWORD *))v15)(v15, a6, a7);
    }
    else
    {
      if ( !a2 )
      {
        v11 = -2147024809;
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        return (unsigned int)v11;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IItemRealizer **))(*(_QWORD *)a2 + 64LL))(
             a2,
             0LL,
             &GUID_93f81976_6a0d_42c3_94dd_aa258a155470,
             &v16) >= 0 )
      {
        EnsureRealizedBatch(v16, (struct IItemStore *)a1);
        (*(void (__fastcall **)(struct IItemRealizer *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      ItemArrayFromItemStore = CreateItemArrayFromItemStore(a3, a2, a1, v15, a6, a7);
    }
    v11 = ItemArrayFromItemStore;
    goto LABEL_12;
  }
  return (unsigned int)v11;
}
