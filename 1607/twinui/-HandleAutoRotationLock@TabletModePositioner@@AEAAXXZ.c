/*
 * XREFs of ?HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ @ 0x180058094
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ShouldLockAutoRotation@CAppLayout@@UEAAHXZ @ 0x180055860 (-ShouldLockAutoRotation@CAppLayout@@UEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModePositioner::HandleAutoRotationLock(TabletModePositioner *this)
{
  CAppLayout *v2; // rcx
  __int64 (*v3)(void); // rax
  int ShouldLockAutoRotation; // eax
  bool v5; // bl

  v2 = (CAppLayout *)*((_QWORD *)this + 24);
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 64LL);
  if ( (char *)v3 == (char *)CAppLayout::ShouldLockAutoRotation )
    ShouldLockAutoRotation = CAppLayout::ShouldLockAutoRotation(v2);
  else
    ShouldLockAutoRotation = v3();
  v5 = 0;
  if ( !ShouldLockAutoRotation )
  {
    if ( !*((_BYTE *)this + 186) )
      return;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 48LL))(*((_QWORD *)this + 41));
LABEL_10:
    *((_BYTE *)this + 186) = v5;
    return;
  }
  if ( !*((_BYTE *)this + 186) )
  {
    v5 = (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41)) >= 0;
    goto LABEL_10;
  }
}
