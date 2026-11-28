/*
 * XREFs of sub_180392B88 @ 0x180392B88
 * Callers:
 *     sub_1803916D0 @ 0x1803916D0 (sub_1803916D0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180392B88(__int64 a1, const WCHAR *a2)
{
  HRESULT v3; // ebx
  LPWSTR ppwsz; // [rsp+40h] [rbp+18h] BYREF

  ppwsz = 0LL;
  v3 = SHStrDupW(a2, &ppwsz);
  if ( v3 < 0 )
    goto LABEL_5;
  if ( !PostMessageW(*(HWND *)(a1 + 16), 0x408u, (WPARAM)ppwsz, 0LL) )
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
