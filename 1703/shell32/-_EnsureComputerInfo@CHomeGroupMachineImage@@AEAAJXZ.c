/*
 * XREFs of ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x18041B6B4
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18041A110 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180010814 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18031AD84 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x18031CFA8 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 */

__int64 __fastcall CHomeGroupMachineImage::_EnsureComputerInfo(CHomeGroupMachineImage *this)
{
  int NamedPropertyStoreForComputer; // edi
  unsigned __int16 **v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h]
  struct INamedPropertyStore *v8; // [rsp+30h] [rbp-18h] BYREF

  NamedPropertyStoreForComputer = 0;
  v2 = (unsigned __int16 **)((char *)this + 48);
  if ( !*((_QWORD *)this + 6) )
    NamedPropertyStoreForComputer = -2147467259;
  if ( !*v2 )
  {
    v8 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v8);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(*((LPCWCH *)this + 5), &v8);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                                        &v8,
                                        (__int64)L"Type",
                                        v2);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        PropVariantClear((PROPVARIANT *)((char *)this + 56));
        ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v8->lpVtbl->GetNamedValue)(
          v8,
          L"SmallIcon",
          (char *)this + 56);
        PropVariantClear((PROPVARIANT *)((char *)this + 80));
        ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v8->lpVtbl->GetNamedValue)(
          v8,
          L"LargeIcon",
          (char *)this + 80);
      }
      else
      {
        NamedPropertyStoreForComputer = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, L"Computer", 8uLL, v7, (char **)v2);
      }
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v8);
  }
  return (unsigned int)NamedPropertyStoreForComputer;
}
