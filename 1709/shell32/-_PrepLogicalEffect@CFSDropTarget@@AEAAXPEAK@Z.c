/*
 * XREFs of ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x1803BD144
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B9460 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall CFSDropTarget::_PrepLogicalEffect(CFSDropTarget *this, unsigned int *a2)
{
  struct IDataObject *v2; // rcx
  int Src; // [rsp+20h] [rbp-18h] BYREF

  v2 = (struct IDataObject *)*((_QWORD *)this + 8);
  Src = *a2;
  if ( (int)DataObj_SetBlob(v2, word_1805EF240, &Src, 4uLL) >= 0 && *a2 == 2 )
    *a2 = 0;
}
