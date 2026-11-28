/*
 * XREFs of ?RemoveView@CAppLayout@@UEAAJPEAUIApplicationView@@@Z @ 0x1800544C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z @ 0x180054440 (-_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

__int64 __fastcall CAppLayout::RemoveView(CAppLayout *this, struct IApplicationView *a2)
{
  unsigned int v4; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((char *)this + 16, &SRWLock);
  v4 = CAppLayout::_RemoveView((CAppLayout *)((char *)this - 32), a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
