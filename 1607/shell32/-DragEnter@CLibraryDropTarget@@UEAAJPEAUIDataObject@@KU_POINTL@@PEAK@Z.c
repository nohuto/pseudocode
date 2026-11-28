/*
 * XREFs of ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804E0530
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromObject @ 0x18003E710 (SHGetItemFromObject.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18004141C (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18014CE4C (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180466450 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804DC1E4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 */

__int64 __fastcall CLibraryDropTarget::DragEnter(
        CLibraryDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IUnknown *v7; // rdx
  HINSTANCE v8; // rcx
  unsigned int v10; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[526]; // [rsp+44h] [rbp-BCh] BYREF

  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  *a5 = 0;
  if ( SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (int)SHGetTargetItem((struct IShellItem *)ppv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk) >= 0 )
    {
      IUnknown_Set((IUnknown **)&ppv, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( (unsigned int)IsValidLibraryLocation((struct IShellItem *)ppv) )
    {
      v7 = (IUnknown *)ppv;
      *a5 = 4;
      IUnknown_Set((IUnknown **)this + 10, v7);
      Src = 4;
      memset_0(v14, 0, 0x410uLL);
      if ( (int)LoadCustomMessageForItem(v8, *((struct IShellItem **)this + 11), 0, 0x874Du, v10, v14) >= 0 )
        DataObj_SetBlob(*((struct IDataObject **)this + 7), g_cfDropDescription, &Src, 0x414uLL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
