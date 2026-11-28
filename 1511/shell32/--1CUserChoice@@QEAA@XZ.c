/*
 * XREFs of ??1CUserChoice@@QEAA@XZ @ 0x1800DEF28
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800800F4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800802D0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z @ 0x1800B0DCC (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CUserChoice::~CUserChoice(CUserChoice *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((_QWORD *)this + 2);
  v3 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v3);
}
