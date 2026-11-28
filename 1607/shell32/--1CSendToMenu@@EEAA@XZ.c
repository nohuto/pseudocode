/*
 * XREFs of ??1CSendToMenu@@EEAA@XZ @ 0x18018EE4C
 * Callers:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x18018EF60 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180124398 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x18018EF98 (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSendToMenu::~CSendToMenu(CSendToMenu *this)
{
  struct SENDTOITEM **v2; // rsi
  int v3; // edi
  __int64 v4; // rcx

  *(_QWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  v2 = (struct SENDTOITEM **)((char *)this + 112);
  v3 = 0;
  *((_QWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  do
  {
    CSendToMenu::_FreeSendToItem(this, *v2);
    ++v3;
    ++v2;
  }
  while ( (unsigned __int64)v3 < 0x2E );
  RevokeFromGIT(*((_DWORD *)this + 15));
  v4 = *((_QWORD *)this + 12);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
}
