/*
 * XREFs of ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z @ 0x18031B19C
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18031A08C (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C8EC (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall GetOtherUsersParsingName(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int16 *v13; // rdi
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v4 = -1LL;
  *a3 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  v8 = v5 + 5;
  if ( v5 + 5 < v5 )
  {
    v8 = -1LL;
    v9 = -2147024362;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    v11 = v8 + v10;
    if ( v11 >= v8 )
      v4 = v11;
    v9 = v11 < v8 ? 0x80070216 : 0;
    if ( v11 >= v8 )
    {
      v9 = _AllocStringWorker<CTLocalAllocPolicy>(v8, 2147942934LL, 0LL, v4, 1LL, (STRSAFE_LPWSTR *)&hMem);
      if ( v9 >= 0 )
      {
        v12 = v4;
        v13 = (unsigned __int16 *)hMem;
        v9 = StringCchPrintfW((unsigned __int16 *)hMem, v12, L"%s\\%s", a2, a1);
        if ( v9 >= 0 )
        {
          *a3 = v13;
          v13 = 0LL;
        }
        LocalFree(v13);
      }
    }
  }
  return (unsigned int)v9;
}
