/*
 * XREFs of ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x180179BB0
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CFSDropTarget::_PrepLogicalEffect(CFSDropTarget *this, unsigned int *a2)
{
  struct IDataObject *v2; // rcx
  int Src; // [rsp+20h] [rbp-18h] BYREF

  v2 = (struct IDataObject *)*((_QWORD *)this + 8);
  Src = *a2;
  if ( (int)DataObj_SetBlob(v2, (unsigned __int16)word_1806BA900, &Src, 4uLL) >= 0 && *a2 == 2 )
    *a2 = 0;
}
