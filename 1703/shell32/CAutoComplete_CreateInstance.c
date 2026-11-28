/*
 * XREFs of CAutoComplete_CreateInstance @ 0x1800F49B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1800F3B14 (--0CAutoComplete@@QEAA@XZ.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F4210 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4330 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAutoComplete_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CAutoComplete *v5; // rax
  CAutoComplete *v6; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  v5 = (CAutoComplete *)DirectUI::HAllocAndZero((DirectUI *)0x570);
  if ( v5 )
    v6 = CAutoComplete::CAutoComplete(v5);
  else
    v6 = 0LL;
  Interface = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    Interface = CAutoComplete::QueryInterface(v6, a2, a3);
    CAutoComplete::Release(v6);
  }
  return Interface;
}
