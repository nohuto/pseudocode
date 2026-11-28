/*
 * XREFs of ?Initialize@CSummaryPage@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802D0230
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 */

__int64 __fastcall CSummaryPage::Initialize(CSummaryPage *this, const ITEMIDLIST *a2, IUnknown *a3, HKEY a4)
{
  *((_QWORD *)this + 7) = ILClone(a2);
  IUnknown_Set((IUnknown **)this + 6, a3);
  return 0LL;
}
