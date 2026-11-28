/*
 * XREFs of CStaticPropertyControl_CreateInstance @ 0x18000DF70
 * Callers:
 *     <none>
 * Callees:
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x18000E194 (--0CStaticPropertyControl@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F2D0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18011F320 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 */

__int64 __fastcall CStaticPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CStaticPropertyControl *v6; // rax
  CPropertyControlBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CStaticPropertyControl *)DirectUI::HAllocAndZero((DirectUI *)0x158, (unsigned __int64)a2);
  if ( v6 )
    v7 = CStaticPropertyControl::CStaticPropertyControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
