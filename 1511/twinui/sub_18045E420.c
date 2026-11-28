/*
 * XREFs of sub_18045E420 @ 0x18045E420
 * Callers:
 *     sub_180478BC0 @ 0x180478BC0 (sub_180478BC0.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045E420(__int64 a1)
{
  int v2; // ebx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp+10h] BYREF

  pbc = 0LL;
  sub_180008184((__int64 *)&pbc);
  v2 = sub_18056707C(L"BindAsBarricadePage", 0LL, &pbc);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v2 = SHCreateItemFromParsingName(
           L"shell:::{64693913-1c21-4f30-a98f-4e52906d3b56}\\NoContactPickerApps",
           pbc,
           &stru_1805F5EB8,
           &ppv);
    if ( v2 >= 0 )
    {
      sub_180006C98((__int64 *)(a1 + 648), (__int64 *)&ppv);
      v2 = sub_18045DEE4(a1, (IUnknown *)ppv);
    }
    sub_180008184((__int64 *)&ppv);
  }
  *(_BYTE *)(a1 + 509) = 1;
  sub_180008184((__int64 *)&pbc);
  return (unsigned int)v2;
}
