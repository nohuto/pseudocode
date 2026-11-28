/*
 * XREFs of ?GetSafeArray@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1802AB220
 * Callers:
 *     ?GetGrabbedItems@JointResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1802AB080 (-GetGrabbedItems@JointResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?GetGrabbedItems@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1804378B0 (-GetGrabbedItems@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?GetGrabbedItems@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x18045EBF0 (-GetGrabbedItems@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibilityHelpers::GetSafeArray(IRawElementProviderSimple *pItem, tagSAFEARRAY **ppRetVal)
{
  SAFEARRAY *Vector; // rax
  tagSAFEARRAY *v5; // rdi
  HRESULT v6; // ebx
  int lIndex; // [rsp+38h] [rbp+10h] BYREF

  *ppRetVal = 0LL;
  Vector = SafeArrayCreateVector(0xDu, 0, 1u);
  v5 = Vector;
  if ( Vector )
  {
    lIndex = 0;
    v6 = SafeArrayPutElement(Vector, &lIndex, pItem);
    if ( v6 < 0 )
      SafeArrayDestroy(v5);
    else
      *ppRetVal = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
