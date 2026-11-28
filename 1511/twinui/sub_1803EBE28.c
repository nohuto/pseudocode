/*
 * XREFs of sub_1803EBE28 @ 0x1803EBE28
 * Callers:
 *     sub_1803EB7CC @ 0x1803EB7CC (sub_1803EB7CC.c)
 *     sub_1803EB7F8 @ 0x1803EB7F8 (sub_1803EB7F8.c)
 *     sub_1803EB834 @ 0x1803EB834 (sub_1803EB834.c)
 *     sub_1803EB870 @ 0x1803EB870 (sub_1803EB870.c)
 *     sub_1803EBB88 @ 0x1803EBB88 (sub_1803EBB88.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_1803EBE28(HKEY a1, const WCHAR *a2, _DWORD *a3)
{
  LSTATUS result; // eax
  DWORD v4; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = 4;
  result = RegGetValueW(a1, 0LL, a2, 0x10u, 0LL, a3, &v4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
