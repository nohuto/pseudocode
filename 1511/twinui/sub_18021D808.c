/*
 * XREFs of sub_18021D808 @ 0x18021D808
 * Callers:
 *     sub_180217790 @ 0x180217790 (sub_180217790.c)
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_18021D808(__int64 a1)
{
  DWORD result; // eax
  HWND v3; // rcx

  result = WaitForSingleObject(*(HANDLE *)(a1 + 360), 0x1388u);
  if ( !result )
  {
    v3 = *(HWND *)(a1 + 224);
    if ( v3 )
    {
      *(_DWORD *)(a1 + 464) = 1;
      result = PostMessageW(v3, 0x111u, 2uLL, 0LL);
    }
  }
  *(_DWORD *)(a1 + 400) = 1;
  return result;
}
