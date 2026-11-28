/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180010554
 * Callers:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18001D3A8 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18003C5C4 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18035B304 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x18046E610 (--_ECheckboxContentElement@@UEAAPEAXI@Z.c)
 *     ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x18046E670 (--_ECheckboxElement@@UEAAPEAXI@Z.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x180471A30 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180010670 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804F12C8 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  struct CDUIResourceManager::REFCOUNTEDPARSER *v3; // rdi
  bool v4; // zf
  unsigned int v5; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v3 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v4 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v3);
      TlsSetValue(this[4], 0LL);
    }
  }
  UnInitThread();
  AcquireSRWLockExclusive((PSRWLOCK)this);
  v4 = this[3]-- == 1;
  if ( v4 )
  {
    TlsFree(this[4]);
    v5 = this[14];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
