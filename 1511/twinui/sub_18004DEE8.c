/*
 * XREFs of sub_18004DEE8 @ 0x18004DEE8
 * Callers:
 *     sub_18004DF60 @ 0x18004DF60 (sub_18004DF60.c)
 *     sub_180362C2C @ 0x180362C2C (sub_180362C2C.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180378B44 @ 0x180378B44 (sub_180378B44.c)
 */

__int64 __fastcall sub_18004DEE8(LPCWSTR pwzURI, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT Uri; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  IUri *ppURI[2]; // [rsp+38h] [rbp-10h] BYREF

  ppURI[0] = 0LL;
  sub_1800CE624(ppURI);
  Uri = CreateUri(pwzURI, 0x4000u, 0LL, ppURI);
  if ( Uri >= 0 )
  {
    v10 = 0LL;
    sub_1800CE624(&v10);
    Uri = urlmon_503(ppURI[0], a2, a3, 1LL, &v10);
    if ( Uri >= 0 )
      Uri = sub_180378B44(v10, a4);
    sub_1800CE624(&v10);
  }
  sub_1800CE624(ppURI);
  return (unsigned int)Uri;
}
