/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180011B38
 * Callers:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x180005438 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18000843C (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18029F50C (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x1803E1B60 (--_ECheckboxContentElement@@UEAAPEAXI@Z.c)
 *     ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x1803E1BC0 (--_ECheckboxElement@@UEAAPEAXI@Z.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1803E4EE8 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 * Callees:
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180011BC4 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180011CBC (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
