/*
 * XREFs of ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800335A8
 * Callers:
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180036D10 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x18003A8F0 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     SHGetItemFromObject @ 0x1800737A0 (SHGetItemFromObject.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A874 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180035F60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNo.c)
 *     ?GetIDList@FileSystemInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180037100 (-GetIDList@FileSystemInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetIDListFromObjectWorker(struct IUnknown *a1, LPITEMIDLIST *a2)
{
  int v4; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v6; // eax
  __int64 (__fastcall *v7)(FileSystemInterruptSource *__hidden, struct _ITEMIDLIST_ABSOLUTE **); // rax
  int IDList; // eax
  void *v9; // rcx
  FileSystemInterruptSource *v11; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+28h] [rbp-20h] BYREF
  struct IDataObject *v13; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  QueryInterface = a1->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface )
    v6 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface(
           a1,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v11);
  else
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, FileSystemInterruptSource **))QueryInterface)(
           a1,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v11);
  if ( v6 < 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v12) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)v12 + 40LL))(v12, a2);
      if ( v4 >= 0 && !*a2 )
        v4 = -2147024894;
      v9 = v12;
      goto LABEL_8;
    }
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v13) < 0 )
      return (unsigned int)v4;
    IDList = DataObj_GetIDList(v13, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, a2);
    v9 = v13;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(FileSystemInterruptSource *__hidden, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v11 + 40LL);
    if ( v7 == FileSystemInterruptSource::GetIDList )
      IDList = FileSystemInterruptSource::GetIDList(v11, (struct _ITEMIDLIST_ABSOLUTE **)a2);
    else
      IDList = v7(v11, (struct _ITEMIDLIST_ABSOLUTE **)a2);
    v9 = v11;
  }
  v4 = IDList;
LABEL_8:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v4;
}
