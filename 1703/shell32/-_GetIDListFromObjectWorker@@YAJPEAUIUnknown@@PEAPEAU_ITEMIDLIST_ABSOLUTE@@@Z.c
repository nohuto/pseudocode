/*
 * XREFs of ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800452E4
 * Callers:
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180057F60 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x18005D678 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     SHGetItemFromObject @ 0x1800A1DC0 (SHGetItemFromObject.c)
 * Callees:
 *     ?QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180059600 (-QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIDList@LegacyInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180059C90 (-GetIDList@LegacyInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800904A4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetIDListFromObjectWorker(struct IUnknown *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v4; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v7)(LegacyInterruptSource *__hidden, struct _ITEMIDLIST_ABSOLUTE **); // rax
  int IDList; // eax
  void *v9; // rcx
  LegacyInterruptSource *v11; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+28h] [rbp-20h] BYREF
  struct IDataObject *v13; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  QueryInterface = this->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)LegacyInterruptSource::QueryInterface )
    Interface = LegacyInterruptSource::QueryInterface(
                  (LegacyInterruptSource *)this,
                  &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                  (void **)&v11);
  else
    Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, LegacyInterruptSource **))QueryInterface)(
                  this,
                  &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                  &v11);
  if ( Interface < 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))this->lpVtbl->QueryInterface)(
           this,
           &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v12) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v12 + 40LL))(v12, a2);
      if ( v4 >= 0 && !*a2 )
        v4 = -2147024894;
      v9 = v12;
      goto LABEL_8;
    }
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))this->lpVtbl->QueryInterface)(
           this,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v13) < 0 )
      return (unsigned int)v4;
    IDList = DataObj_GetIDList(v13, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, a2);
    v9 = v13;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(LegacyInterruptSource *__hidden, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v11 + 40LL);
    if ( v7 == LegacyInterruptSource::GetIDList )
      IDList = LegacyInterruptSource::GetIDList(v11, a2);
    else
      IDList = v7(v11, a2);
    v9 = v11;
  }
  v4 = IDList;
LABEL_8:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v4;
}
