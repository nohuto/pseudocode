/*
 * XREFs of CFormatForDisplayHelper_CreateInstance @ 0x1800D62A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFormatForDisplayHelper@@UEAAKXZ @ 0x1800E1A90 (-Release@CFormatForDisplayHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CFormatForDisplayHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CFormatForDisplayHelper::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_180608E88, a2, a3);
    CFormatForDisplayHelper::Release((CFormatForDisplayHelper *)v6);
  }
  return v5;
}
