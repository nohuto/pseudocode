/*
 * XREFs of StatStgFromFindData @ 0x180248194
 * Callers:
 *     ?Next@CFSFolderEnumSTATSTG@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x18049DA10 (-Next@CFSFolderEnumSTATSTG@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StatStgFromFindData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LODWORD(result) = SHStrDupW((LPCWSTR)(a1 + 44), (LPWSTR *)a3);
  *(_DWORD *)(a3 + 8) = 2 - ((*(_BYTE *)a1 & 0x10) != 0);
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 32);
  *(_QWORD *)(a3 + 24) = *(_QWORD *)(a1 + 20);
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(a1 + 4);
  *(_QWORD *)(a3 + 40) = *(_QWORD *)(a1 + 12);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_DWORD *)(a3 + 72) = 0;
  *(GUID *)(a3 + 56) = GUID_NULL;
  *(_DWORD *)(a3 + 76) = *(_DWORD *)a1;
  return (unsigned int)result;
}
