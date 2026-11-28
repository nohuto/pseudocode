/*
 * XREFs of CAutoplayContentHandler_CreateInstance @ 0x1802E20A0
 * Callers:
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x1802DC5F0 (-Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CAutoplayContentHandler@@UEAAKXZ @ 0x1802DF7D0 (-Release@CAutoplayContentHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayContentHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x220);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = -1;
    *v6 = &CAutoplayContentHandler::`vftable';
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805012A0, a2, a3);
    CAutoplayContentHandler::Release((CAutoplayContentHandler *)v7);
  }
  return v5;
}
