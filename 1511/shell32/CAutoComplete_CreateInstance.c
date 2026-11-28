/*
 * XREFs of CAutoComplete_CreateInstance @ 0x180136900
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1801393E0 (--0CAutoComplete@@QEAA@XZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139C50 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180139CA0 (-Release@CAutoComplete@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CAutoComplete *v5; // rax
  CAutoComplete *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CAutoComplete *)DirectUI::HAllocAndZero((DirectUI *)0x570);
  if ( v5 )
    v6 = CAutoComplete::CAutoComplete(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CAutoComplete::QueryInterface(v6, a2, a3);
    CAutoComplete::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
