/*
 * XREFs of ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z @ 0x18038AC30
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18038995C (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetOtherUsersParsingName(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // r9
  unsigned __int64 v5; // rax
  char *v8; // rcx
  char *v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 *v12; // rdi
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v4 = -1LL;
  *a3 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  v8 = (char *)(v5 + 5);
  if ( v5 + 5 < v5 )
    return (unsigned int)-2147024362;
  do
    ++v4;
  while ( a2[v4] );
  v9 = &v8[v4];
  if ( &v8[v4] < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v10 = _AllocStringWorker<CTLocalAllocPolicy>(v8, (__int64)a2, 0LL, (unsigned __int64)&v8[v4], 1LL, &hMem);
    if ( v10 >= 0 )
    {
      v11 = (__int64)v9;
      v12 = (unsigned __int16 *)hMem;
      v10 = StringCchPrintfW((unsigned __int16 *)hMem, v11, L"%s\\%s", a2, a1);
      if ( v10 >= 0 )
      {
        *a3 = v12;
        v12 = 0LL;
      }
      LocalFree(v12);
    }
  }
  return (unsigned int)v10;
}
