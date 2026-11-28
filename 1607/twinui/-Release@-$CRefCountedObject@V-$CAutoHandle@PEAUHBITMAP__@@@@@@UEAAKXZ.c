/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@UEAAKXZ @ 0x1805ACD00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CRefCountedObject<CAutoHandle<HBITMAP__ *>>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)(a1 + 8));
    operator delete((void *)a1);
  }
  return v2;
}
