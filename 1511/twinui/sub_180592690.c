/*
 * XREFs of sub_180592690 @ 0x180592690
 * Callers:
 *     <none>
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_18059292C @ 0x18059292C (sub_18059292C.c)
 */

__int64 sub_180592690()
{
  const IID *const v0; // r8
  __int64 v1; // rcx
  HRESULT v2; // ebx
  LPOLESTR lpsz; // [rsp+40h] [rbp+18h] BYREF

  unknown_libname_1(&lpsz);
  v2 = StringFromCLSID(v0, &lpsz);
  if ( v2 >= 0 )
    v2 = sub_18059292C(v1, 2LL, lpsz);
  sub_1800E4E50((void **)&lpsz);
  return (unsigned int)v2;
}
