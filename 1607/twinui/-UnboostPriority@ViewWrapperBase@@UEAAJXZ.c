/*
 * XREFs of ?UnboostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DF20
 * Callers:
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x1800DB380 (-UnboostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?OnPriorityUnboostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F6DE0 (-OnPriorityUnboostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?CommitImportanceVector@ViewWrapperBase@@IEBAXXZ @ 0x18011DFDC (-CommitImportanceVector@ViewWrapperBase@@IEBAXXZ.c)
 *     ?UnboostShellPriority@ViewEventDispatcher@@QEAAXXZ @ 0x18011EE9C (-UnboostShellPriority@ViewEventDispatcher@@QEAAXXZ.c)
 *     ??$ViewPriorityChanged@AEAI_N_N@ViewManagerInteropTraceLogging@@SAXAEAI$$QEA_N1@Z @ 0x180127ADC (--$ViewPriorityChanged@AEAI_N_N@ViewManagerInteropTraceLogging@@SAXAEAI$$QEA_N1@Z.c)
 */

__int64 __fastcall ViewWrapperBase::UnboostPriority(ViewWrapperBase *this)
{
  RTL_SRWLOCK *v1; // rdi
  bool v3; // al
  char v4; // si
  bool v5; // si
  char v7; // [rsp+30h] [rbp+8h] BYREF
  bool v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 128);
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  v3 = (*((_BYTE *)this + 48) & 0x40) != 0;
  v7 = 0;
  v8 = v3;
  ViewManagerInteropTraceLogging::ViewPriorityChanged<unsigned int &,bool,bool>((char *)this + 100, &v8, &v7);
  v4 = *((_BYTE *)this + 48);
  *((_DWORD *)this + 12) &= ~0x40u;
  v5 = (v4 & 0x40) != 0;
  if ( (*((_WORD *)this + 118) & 0xC0) == 0xC0 && (*((_DWORD *)this + 12) & 0x100) == 0 )
  {
    *((_WORD *)this + 118) &= ~0x40u;
    ViewWrapperBase::CommitImportanceVector((ViewWrapperBase *)((char *)this - 16));
  }
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  if ( v5 )
    ViewEventDispatcher::UnboostShellPriority(*((ViewEventDispatcher **)this + 15));
  return 0LL;
}
