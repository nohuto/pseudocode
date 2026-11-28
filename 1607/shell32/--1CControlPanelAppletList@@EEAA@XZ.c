/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ @ 0x180126858
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x180126440 (--_GCControlPanelAppletList@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 */

void __fastcall CControlPanelAppletList::~CControlPanelAppletList(struct _DSA **this)
{
  int v1; // edi
  _QWORD *v2; // rbx
  __int64 v3; // rax

  v1 = 0;
  *this = (struct _DSA *)&CControlPanelAppletList::`vftable';
  v2 = this + 4;
  v3 = 0LL;
  do
  {
    if ( *v2 )
      CDSA_Base<_tagpropertykey>::Destroy(&this[v3 + 4]);
    ++v1;
    ++v2;
    v3 = v1;
  }
  while ( (unsigned __int64)v1 < 0xC );
  `vector destructor iterator'(
    (char *)this + 32,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  CControlPanelItemListBase::~CControlPanelItemListBase((CControlPanelItemListBase *)this);
}
