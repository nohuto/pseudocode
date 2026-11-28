/*
 * XREFs of ILResize @ 0x1802340CC
 * Callers:
 *     ILAppendID @ 0x180233CD0 (ILAppendID.c)
 * Callees:
 *     ILCreate @ 0x180056768 (ILCreate.c)
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x180233C00 (-SHGetSize@@YA_KPEAX@Z.c)
 */

void *__fastcall ILResize(LPVOID pv, unsigned int a2)
{
  void *v2; // rbx
  unsigned int v3; // edi

  v2 = pv;
  if ( a2 + 256 < a2 )
    return 0LL;
  v3 = a2 + 256;
  if ( !pv )
    return ILCreate(a2 + 256);
  if ( SHGetSize(pv) < (unsigned __int64)a2 )
    return CoTaskMemRealloc(v2, v3);
  return v2;
}
