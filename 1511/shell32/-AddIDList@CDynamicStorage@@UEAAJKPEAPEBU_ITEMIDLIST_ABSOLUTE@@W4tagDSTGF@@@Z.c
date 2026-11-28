/*
 * XREFs of ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x1803C5540
 * Callers:
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803C5730 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z @ 0x1803C5990 (-Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x1803C6678 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 */

__int64 __fastcall CDynamicStorage::AddIDList(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  HRESULT inserted; // esi
  __int64 v9; // rbp
  void *ppv; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF

  if ( !a3 || !a2 )
    return 2147942487LL;
  inserted = 0;
  v9 = 0LL;
  do
  {
    if ( (unsigned int)v9 >= a2 )
      break;
    inserted = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a3 + 8 * v9), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( inserted >= 0 )
    {
      inserted = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147991553LL, &pv);
      if ( inserted >= 0 )
      {
        inserted = CDynamicStorage::_InsertItem(a1 - 8, pv, ppv, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( inserted >= 0 );
  return (unsigned int)inserted;
}
