/*
 * XREFs of sub_180392BFC @ 0x180392BFC
 * Callers:
 *     sub_180391710 @ 0x180391710 (sub_180391710.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180392BFC(__int64 a1, const WCHAR *a2)
{
  HRESULT v3; // ebx
  LPWSTR ppwsz; // [rsp+40h] [rbp+18h] BYREF

  ppwsz = 0LL;
  v3 = SHStrDupW(a2, &ppwsz);
  if ( v3 < 0 )
    goto LABEL_5;
  if ( !PostMessageW(*(HWND *)(a1 + 16), 0x407u, (WPARAM)ppwsz, 0LL) )
  {
    v3 = sub_1800B1F90();
    if ( v3 >= 0 )
      return (unsigned int)v3;
LABEL_5:
    CoTaskMemFree(ppwsz);
    return (unsigned int)v3;
  }
  return 0;
}
