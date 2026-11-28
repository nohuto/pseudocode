/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801D5E2C
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D6060 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801BBDF0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801C9A4C (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802273FC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        IDLHID idhid,
        const _ITEMIDLIST_ABSOLUTE *pidlOriginal,
        IUnknown *pPropStore,
        _ITEMIDLIST_ABSOLUTE **ppidlOut)
{
  int v8; // edi
  int v9; // r8d
  _ITEMIDLIST_ABSOLUTE *obj; // rsi
  const _HIDDENITEMID *v11; // rax
  unsigned __int16 v12; // r14
  _HIDDENITEMID *v13; // rbx
  _ITEMIDLIST_ABSOLUTE *v14; // r14
  tagSERIALIZEDPROPSTORAGE *v15; // rcx
  CCoTaskMemPtr<tagSERIALIZEDPROPSTORAGE> spBufSerialized; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IPersistSerializedPropStorage> spPersist; // [rsp+28h] [rbp-28h] BYREF
  _HIDDENITEMID hid; // [rsp+30h] [rbp-20h] BYREF
  CCoTaskMemPtr<unsigned char> sphidBuf; // [rsp+38h] [rbp-18h] BYREF
  _ITEMIDLIST_RELATIVE *ppidl[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int cbData; // [rsp+A0h] [rbp+50h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidl; // [rsp+A8h] [rbp+58h] BYREF

  ppidl[1] = (_ITEMIDLIST_RELATIVE *)-2LL;
  *ppidlOut = 0LL;
  spPersist.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPersist);
  v8 = pPropStore->QueryInterface(pPropStore, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, (void **)&spPersist);
  if ( v8 >= 0 )
  {
    spBufSerialized._obj = 0LL;
    v8 = spPersist.ptr_->GetPropertyStorage(spPersist.ptr_, (tagSERIALIZEDPROPSTORAGE **)&spBufSerialized, &cbData);
    if ( v8 >= 0 )
    {
      spidl._obj = 0LL;
      v8 = SHILClone(pidlOriginal, &spidl._obj);
      obj = spidl._obj;
      if ( v8 >= 0 )
      {
        v11 = ILFindHiddenIDOn(spidl._obj, idhid, v9);
        if ( v11 )
          v11->id = IDLHID_EMPTY;
        if ( cbData > 0xFFFF || (v12 = cbData + 8, (unsigned __int16)(cbData + 8) < 8u) )
        {
          v8 = -2147024362;
        }
        else
        {
          v13 = 0LL;
          sphidBuf._obj = 0LL;
          if ( is_mul_ok(v12, 1uLL) )
          {
            v8 = CTCoAllocPolicy::Alloc((void *)1, 1, v12, (void **)&sphidBuf._obj);
            v13 = (_HIDDENITEMID *)sphidBuf._obj;
            if ( v8 >= 0 )
            {
              hid.cb = v12;
              hid.wVersion = 0;
              hid.id = idhid;
              memcpy_s(sphidBuf._obj, v12, &hid, 8uLL);
              memcpy_s(&v13[1], v12 - 8LL, spBufSerialized._obj, cbData);
              spidl._obj = 0LL;
              v14 = obj;
              ppidl[0] = obj;
              if ( obj && obj->mkid.cb )
              {
                ILCloneWithHiddenID(obj, v13, ppidl);
                ILFree(obj);
                v14 = (_ITEMIDLIST_ABSOLUTE *)ppidl[0];
              }
              CoTaskMemFree(0LL);
              obj = v14;
              if ( v14 )
              {
                v8 = 0;
                obj = 0LL;
                *ppidlOut = v14;
              }
              else
              {
                v8 = -2147024882;
              }
            }
          }
          else
          {
            v8 = -2147024362;
          }
          CoTaskMemFree(v13);
        }
      }
      CoTaskMemFree(obj);
    }
    v15 = spBufSerialized._obj;
    spBufSerialized._obj = 0LL;
    CoTaskMemFree(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPersist);
  return (unsigned int)v8;
}
