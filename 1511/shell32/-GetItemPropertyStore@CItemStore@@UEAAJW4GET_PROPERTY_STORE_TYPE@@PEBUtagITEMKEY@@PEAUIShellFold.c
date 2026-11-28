/*
 * XREFs of ?GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802FAF20
 * Callers:
 *     ?GetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802FAAA0 (-GetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?SetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1802FC680 (-SetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FA0C0 (-CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIV.c)
 */

__int64 __fastcall CItemStore::GetItemPropertyStore(
        __int64 a1,
        int a2,
        int *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5,
        int a6,
        IID *riid,
        void **ppv)
{
  HRESULT v12; // esi
  void **ItemPtr; // rax
  void **v14; // rdi
  HRESULT Instance; // eax

  v12 = -2147467259;
  *ppv = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  ItemPtr = (void **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 56), *a3);
  v14 = ItemPtr;
  if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == a3[1] )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        Instance = CFallbackPropStore_CreateInstance(
                     (struct IItemStore *)a1,
                     (const struct tagITEMKEY *)a3,
                     a4,
                     a5,
                     riid,
                     ppv);
LABEL_12:
        v12 = Instance;
      }
    }
    else
    {
      if ( ItemPtr[3] )
        goto LABEL_11;
      if ( a6 )
        v12 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ItemPtr + 3);
      if ( v12 >= 0 )
      {
LABEL_11:
        Instance = (**(__int64 (__fastcall ***)(void *, IID *, void **))v14[3])(v14[3], riid, ppv);
        goto LABEL_12;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return (unsigned int)v12;
}
