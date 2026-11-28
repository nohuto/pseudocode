/*
 * XREFs of ?AddItem@?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180081488
 * Callers:
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAUIShellItem@@@Z @ 0x1800B0370 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UIShellItem@.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAV234@@Z @ 0x1800B140C (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveS.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CStringHashTable<Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  HRESULT updated; // ebx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  updated = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( updated >= 0 )
  {
    updated = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1,
                v5,
                &pv,
                a3);
    if ( updated < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)updated;
}
