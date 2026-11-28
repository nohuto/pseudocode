/*
 * XREFs of ?BoostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DE60
 * Callers:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x1800DB250 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 *     ?ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F6CE0 (-ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?CommitImportanceVector@ViewWrapperBase@@IEBAXXZ @ 0x18011DFDC (-CommitImportanceVector@ViewWrapperBase@@IEBAXXZ.c)
 *     ?BoostShellPriority@ViewEventDispatcher@@QEAAXW4BoostOptions@1@@Z @ 0x18011EE04 (-BoostShellPriority@ViewEventDispatcher@@QEAAXW4BoostOptions@1@@Z.c)
 *     ??$ViewPriorityChanged@AEAI_N_N@ViewManagerInteropTraceLogging@@SAXAEAI$$QEA_N1@Z @ 0x180127ADC (--$ViewPriorityChanged@AEAI_N_N@ViewManagerInteropTraceLogging@@SAXAEAI$$QEA_N1@Z.c)
 */

__int64 __fastcall ViewWrapperBase::BoostPriority(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  bool v3; // al
  char Ptr; // bp
  bool v5; // bp
  unsigned int v6; // ebx
  char v8; // [rsp+40h] [rbp+8h] BYREF
  bool v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  v3 = ((__int64)this[6].Ptr & 0x40) != 0;
  v8 = 1;
  v9 = v3;
  ViewManagerInteropTraceLogging::ViewPriorityChanged<unsigned int &,bool,bool>((char *)&this[12].Ptr + 4, &v9, &v8);
  Ptr = (char)this[6].Ptr;
  LODWORD(this[6].Ptr) |= 0xC0u;
  v5 = (Ptr & 0x40) == 0;
  if ( (WORD2(this[29].Ptr) & 0xC0) != 0xC0 )
  {
    WORD2(this[29].Ptr) |= 0xC0u;
    ViewWrapperBase::CommitImportanceVector((ViewWrapperBase *)&this[-2]);
  }
  v6 = 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  LOBYTE(v6) = !v5;
  ViewEventDispatcher::BoostShellPriority(this[15].Ptr, v6);
  return 0LL;
}
