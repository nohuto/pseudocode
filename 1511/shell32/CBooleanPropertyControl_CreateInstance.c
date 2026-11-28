/*
 * XREFs of CBooleanPropertyControl_CreateInstance @ 0x18032D8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18003D960 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003DB90 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBooleanDropListControl@@QEAA@XZ @ 0x180328714 (--0CBooleanDropListControl@@QEAA@XZ.c)
 */

__int64 __fastcall CBooleanPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CBooleanDropListControl *v6; // rax
  CPropertyControlBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CBooleanDropListControl *)DirectUI::HAllocAndZero((DirectUI *)0x170);
  if ( v6 )
    v7 = CBooleanDropListControl::CBooleanDropListControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
