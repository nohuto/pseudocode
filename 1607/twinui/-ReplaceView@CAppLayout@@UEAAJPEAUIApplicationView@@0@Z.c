/*
 * XREFs of ?ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z @ 0x180055050
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z @ 0x1800545F4 (-_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

__int64 __fastcall CAppLayout::ReplaceView(CAppLayout *this, struct IApplicationView *a2, struct IApplicationView *a3)
{
  unsigned int v6; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((char *)this + 16, &SRWLock);
  v6 = CAppLayout::_ReplaceView((CAppLayout *)((char *)this - 32), a2, a3);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v6;
}
