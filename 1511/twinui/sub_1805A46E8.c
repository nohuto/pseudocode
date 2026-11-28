/*
 * XREFs of sub_1805A46E8 @ 0x1805A46E8
 * Callers:
 *     sub_1802BB970 @ 0x1802BB970 (sub_1802BB970.c)
 *     sub_18035160C @ 0x18035160C (sub_18035160C.c)
 *     sub_1803AD320 @ 0x1803AD320 (sub_1803AD320.c)
 *     sub_180538FA0 @ 0x180538FA0 (sub_180538FA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A46E8(const OLECHAR *a1, SAFEARRAY **a2)
{
  OLECHAR *v3; // rsi
  HRESULT v4; // ebx
  SAFEARRAY *Vector; // rax
  SAFEARRAY *v6; // rdi
  LONG rgIndices; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = SysAllocString(a1);
  if ( !v3 )
    return (unsigned int)-2147024882;
  Vector = SafeArrayCreateVector(8u, 0, 1u);
  v6 = Vector;
  if ( !Vector )
  {
    v4 = -2147024882;
LABEL_9:
    SysFreeString(v3);
    return (unsigned int)v4;
  }
  rgIndices = 0;
  v4 = SafeArrayPutElement(Vector, &rgIndices, v3);
  if ( v4 < 0 )
    SafeArrayDestroy(v6);
  else
    *a2 = v6;
  if ( v4 < 0 )
    goto LABEL_9;
  return (unsigned int)v4;
}
