/*
 * XREFs of ?Dispatch@CControlPanelIconWorkItem@@UEAAJXZ @ 0x18039BC30
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1800E8FA4 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall CControlPanelIconWorkItem::Dispatch(CControlPanelIconWorkItem *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // eax
  DirectUI::Element *v6; // rcx

  v2 = 0;
  v3 = *((_QWORD *)this + 11);
  if ( v3 && *((_BYTE *)this + 97) )
  {
    v4 = *((_QWORD *)this + 10);
    if ( *((_BYTE *)this + 96) )
      *(_QWORD *)(v4 + 2064) = v3;
    else
      *(_QWORD *)(v4 + 2072) = v3;
    v5 = DUI_SetElementSharedIcon(*((struct DirectUI::Element **)this + 9), *((HICON *)this + 11));
    v6 = (DirectUI::Element *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 11) = 0LL;
    v2 = v5;
    DirectUI::Element::RemoveListener(v6, (CControlPanelIconWorkItem *)((char *)this + 64));
    *((_BYTE *)this + 97) = 0;
  }
  return v2;
}
