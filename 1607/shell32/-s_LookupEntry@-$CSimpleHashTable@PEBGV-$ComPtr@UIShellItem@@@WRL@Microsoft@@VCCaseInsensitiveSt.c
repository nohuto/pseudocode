/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18005AD80
 * Callers:
 *     _lambda_5770391dc98f558c4c05e706dfbe7c73_::operator() @ 0x18007D46C (_lambda_5770391dc98f558c4c05e706dfbe7c73_--operator().c)
 *     ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x1800B0118 (-TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAV234@@Z @ 0x1800B140C (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveS.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180363B3C (-_RehashTable@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStr.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const wchar_t **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  int v14; // edi
  int v15; // eax
  wchar_t Destination[264]; // [rsp+30h] [rbp-248h] BYREF

  wcsncpy_s(Destination, 0x104uLL, *a3, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = -1LL;
  do
    ++v6;
  while ( Destination[v6] );
  CharLowerBuffW(Destination, v6);
  v7 = -1LL;
  v8 = 314159269;
  do
    ++v7;
  while ( Destination[v7] );
  v9 = 0LL;
  v10 = 2 * v7;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)Destination + v9++);
      v8 ^= (v8 >> 2) + 2080 * v8 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = v8 & 0x7FFFFFFF;
  if ( a2 == 31 )
    v13 = v12 % 0x1F;
  else
    v13 = v12 % a2;
  v14 = -1;
  while ( 1 )
  {
    v15 = *(_DWORD *)(a1 + 24LL * v13);
    if ( v15 == 2 && v14 == -1 )
    {
      v14 = v13;
      goto LABEL_12;
    }
    if ( !v15 )
      break;
LABEL_12:
    if ( v15 == 1 && CompareStringOrdinal(*(LPCWCH *)(a1 + 24LL * v13 + 8), -1, *a3, -1, 1) == 2 )
      return a1 + 24LL * v13;
    v13 = (v13 + 1) % a2;
  }
  if ( v14 != -1 )
    v13 = v14;
  return a1 + 24LL * v13;
}
