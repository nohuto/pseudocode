/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ @ 0x1800D9F2C
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x1800D9C60 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800D9CC4 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x180399D70 (--_ECControlPanelIconWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CControlPanelItem::Release(CControlPanelItem *this)
{
  unsigned __int32 v2; // edi
  HICON v3; // rcx
  HICON v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 528);
  if ( !v2 && this )
  {
    v3 = (HICON)*((_QWORD *)this + 258);
    if ( v3 )
      DestroyIcon(v3);
    v4 = (HICON)*((_QWORD *)this + 259);
    if ( v4 )
      DestroyIcon(v4);
    CoTaskMemFree(*((LPVOID *)this + 260));
    CoTaskMemFree(*((LPVOID *)this + 262));
    CoTaskMemFree(*((LPVOID *)this + 263));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
