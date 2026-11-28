/*
 * XREFs of ?SetMatrixData@CStackComposer@@UEAAJKPEBUMATRIXDATA@@H@Z @ 0x1804EF930
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall CStackComposer::SetMatrixData(
        CStackComposer *this,
        unsigned int a2,
        const struct MATRIXDATA *a3,
        int a4)
{
  unsigned int v5; // r10d
  size_t v6; // r8

  v5 = -2147024809;
  if ( a4 / 3 <= 3 )
  {
    v6 = 8LL * a4;
    if ( v6 <= 0xD8 )
    {
      memcpy_0((char *)this + 72 * a2 + 124, a3, v6);
      return 0;
    }
  }
  return v5;
}
