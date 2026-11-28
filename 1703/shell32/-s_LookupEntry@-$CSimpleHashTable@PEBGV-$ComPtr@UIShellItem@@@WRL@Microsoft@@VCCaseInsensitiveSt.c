/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A3DFC
 * Callers:
 *     ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x18005251C (-TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAV234@@Z @ 0x180053368 (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveS.c)
 *     _lambda_958bc049d16a49a41ff78b57cd9ed5d4_::operator() @ 0x180096DF8 (_lambda_958bc049d16a49a41ff78b57cd9ed5d4_--operator().c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802CF438 (-_RehashTable@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStr.c)
 * Callees:
 *     ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x1800A3EF0 (-CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z.c)
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1800A3F4C (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const wchar_t **a3)
{
  __int64 v6; // rbx
  unsigned int v7; // ebx
  int v8; // edi
  int v9; // eax
  wchar_t Destination[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = -1LL;
  wcsncpy_s(Destination, 0x104uLL, *a3, 0xFFFFFFFFFFFFFFFFuLL);
  do
    ++v6;
  while ( Destination[v6] );
  CharLowerBuffW(Destination, v6);
  v7 = CStringHashPolicy::CalculateHashKey(Destination, a2);
  v8 = -1;
  while ( 1 )
  {
    v9 = *(_DWORD *)(a1 + 24LL * v7);
    if ( v9 == 2 && v8 == -1 )
    {
      v8 = v7;
      goto LABEL_6;
    }
    if ( !v9 )
      break;
LABEL_6:
    if ( v9 == 1
      && CCaseInsensitiveStringCompare::CompareKey(*(const unsigned __int16 *const *)(a1 + 24LL * v7 + 8), *a3) )
    {
      return a1 + 24LL * v7;
    }
    v7 = (v7 + 1) % a2;
  }
  if ( v8 != -1 )
    v7 = v8;
  return a1 + 24LL * v7;
}
