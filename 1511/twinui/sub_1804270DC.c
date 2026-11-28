/*
 * XREFs of sub_1804270DC @ 0x1804270DC
 * Callers:
 *     sub_180426360 @ 0x180426360 (sub_180426360.c)
 *     sub_180426BF0 @ 0x180426BF0 (sub_180426BF0.c)
 *     sub_180426DA0 @ 0x180426DA0 (sub_180426DA0.c)
 *     sub_1804280F8 @ 0x1804280F8 (sub_1804280F8.c)
 * Callees:
 *     sub_18042714C @ 0x18042714C (sub_18042714C.c)
 */

__int64 __fastcall sub_1804270DC(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *v4; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = (const SERIALIZEDPROPSTORAGE *)sub_18042714C(a1, &cb, a3, 2147942487LL);
  if ( v4 )
  {
    v5 = PSGetPropertyFromPropertyStorage(v4, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
