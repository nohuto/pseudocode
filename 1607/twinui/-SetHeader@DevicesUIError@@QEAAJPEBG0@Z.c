/*
 * XREFs of ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z @ 0x1805BC02C
 * Callers:
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1805BCBFC (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DevicesUIError::SetHeader(DevicesUIError *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rdi
  int result; // eax

  v6 = StrToID(L"eAppName");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  v8 = StrToID(L"eGeneralError");
  v9 = DirectUI::Element::FindDescendent(this, v8);
  result = DirectUI::Element::SetContentString(Descendent, a2);
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(v9, a3);
  return result;
}
