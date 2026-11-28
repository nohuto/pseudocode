/*
 * XREFs of ?SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x18012D510
 * Callers:
 *     ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z @ 0x1800545F4 (-_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x1800548C0 (-_CommitLayoutItems@CAppLayout@@AEAAJXZ.c)
 *     ?_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z @ 0x180056C68 (-_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z.c)
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x18019E2B0 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall CAppLayoutItem::SetRect(RTL_SRWLOCK *a1, int a2, const RECT *a3)
{
  tagRECT *v6; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(a1 + 2, &SRWLock);
  if ( !a2 )
  {
    v6 = (tagRECT *)&a1[5];
LABEL_3:
    CopyRect(v6, a3);
    goto LABEL_4;
  }
  if ( a2 == 1 )
  {
    v6 = (tagRECT *)&a1[7];
    goto LABEL_3;
  }
LABEL_4:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
