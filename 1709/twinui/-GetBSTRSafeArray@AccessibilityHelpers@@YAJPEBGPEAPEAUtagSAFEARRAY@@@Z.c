/*
 * XREFs of ?GetBSTRSafeArray@AccessibilityHelpers@@YAJPEBGPEAPEAUtagSAFEARRAY@@@Z @ 0x1802AAFD8
 * Callers:
 *     ?get_DropEffects@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1802AB500 (-get_DropEffects@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?get_DropEffects@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x18045FD60 (-get_DropEffects@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibilityHelpers::GetBSTRSafeArray(const wchar_t *psz, tagSAFEARRAY **ppRetVal)
{
  OLECHAR *v3; // rsi
  HRESULT v4; // ebx
  SAFEARRAY *Vector; // rax
  tagSAFEARRAY *v6; // rdi
  int i; // [rsp+38h] [rbp+10h] BYREF

  *ppRetVal = 0LL;
  v3 = SysAllocString(psz);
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
  i = 0;
  v4 = SafeArrayPutElement(Vector, &i, v3);
  if ( v4 < 0 )
    SafeArrayDestroy(v6);
  else
    *ppRetVal = v6;
  if ( v4 < 0 )
    goto LABEL_9;
  return (unsigned int)v4;
}
