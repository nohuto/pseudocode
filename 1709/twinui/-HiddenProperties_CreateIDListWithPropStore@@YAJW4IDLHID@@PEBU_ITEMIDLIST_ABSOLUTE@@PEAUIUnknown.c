/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801B4774
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B49B0 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180199654 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801A71BC (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801ACCE4 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18020A880 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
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
  unsigned __int16 cb; // r15
  rsize_t v13; // r14
  _HIDDENITEMID *v14; // rbx
  _ITEMIDLIST_ABSOLUTE *v15; // r14
  tagSERIALIZEDPROPSTORAGE *v16; // rcx
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidl; // [rsp+20h] [rbp-30h] BYREF
  CCoTaskMemPtr<tagSERIALIZEDPROPSTORAGE> spBufSerialized; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IPersistSerializedPropStorage> spPersist; // [rsp+30h] [rbp-20h] BYREF
  CCoTaskMemPtr<unsigned char> sphidBuf; // [rsp+38h] [rbp-18h] BYREF
  _ITEMIDLIST_RELATIVE *ppidl[2]; // [rsp+40h] [rbp-10h] BYREF
  _HIDDENITEMID hid; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int cbData; // [rsp+A8h] [rbp+58h] BYREF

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
        if ( cbData <= 0xFFFF )
        {
          v8 = UShortAdd(8u, cbData, (unsigned __int16 *)&hid);
          if ( v8 >= 0 )
          {
            cb = hid.cb;
            v13 = hid.cb;
            v14 = 0LL;
            sphidBuf._obj = 0LL;
            if ( is_mul_ok(hid.cb, 1uLL) )
            {
              v8 = CTCoAllocPolicy::Alloc((void *)1, 1, hid.cb, (void **)&sphidBuf._obj);
              v14 = (_HIDDENITEMID *)sphidBuf._obj;
              if ( v8 >= 0 )
              {
                hid.cb = cb;
                hid.wVersion = 0;
                hid.id = idhid;
                memcpy_s(sphidBuf._obj, v13, &hid, 8uLL);
                memcpy_s(&v14[1], v13 - 8, spBufSerialized._obj, cbData);
                spidl._obj = 0LL;
                v15 = obj;
                ppidl[0] = obj;
                if ( obj && obj->mkid.cb )
                {
                  ILCloneWithHiddenID(obj, v14, ppidl);
                  ILFree(obj);
                  v15 = (_ITEMIDLIST_ABSOLUTE *)ppidl[0];
                }
                CoTaskMemFree(0LL);
                obj = v15;
                if ( v15 )
                {
                  v8 = 0;
                  obj = 0LL;
                  *ppidlOut = v15;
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
            CoTaskMemFree(v14);
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      CoTaskMemFree(obj);
    }
    v16 = spBufSerialized._obj;
    spBufSerialized._obj = 0LL;
    CoTaskMemFree(v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPersist);
  return (unsigned int)v8;
}
