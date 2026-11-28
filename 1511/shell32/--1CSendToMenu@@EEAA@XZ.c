/*
 * XREFs of ??1CSendToMenu@@EEAA@XZ @ 0x1804AAC8C
 * Callers:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x1804AAD50 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     RevokeFromGIT @ 0x1800DC680 (RevokeFromGIT.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x1804AC02C (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 */

void __fastcall CSendToMenu::~CSendToMenu(CSendToMenu *this)
{
  struct SENDTOITEM **v2; // rsi
  int v3; // ebx
  __int64 v4; // rsi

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
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + 12));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
