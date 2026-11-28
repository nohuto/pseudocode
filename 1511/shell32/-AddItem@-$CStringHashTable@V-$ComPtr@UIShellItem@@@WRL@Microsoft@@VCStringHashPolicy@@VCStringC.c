/*
 * XREFs of ?AddItem@?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180380400
 * Callers:
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@PEAUIShellItem@@@Z @ 0x1803802F0 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CStringHashTable@V-$ComPtr@UIShellItem@@@WRL@Microsoft.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAV234@@Z @ 0x180380898 (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy.c)
 */

__int64 __fastcall CStringHashTable<Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare>::AddItem(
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
    updated = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1,
                v5,
                &pv,
                a3);
    if ( updated < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)updated;
}
