/*
 * XREFs of CFormatEngine_CreateInstance @ 0x1801F2C60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x1801EDCF0 (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1801F0130 (-Release@CFormatEngine@@UEAAKXZ.c)
 */

__int64 __fastcall CFormatEngine_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT Instance; // ebx
  void *that; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Instance = CFormatEngine::CreateInstance((struct CFormatEngine **)&that);
  if ( Instance >= 0 )
  {
    Instance = QISearch(that, &stru_1805000A0, a2, a3);
    CFormatEngine::Release((CFormatEngine *)that);
  }
  return (unsigned int)Instance;
}
