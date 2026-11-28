/*
 * XREFs of ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x18012C810
 * Callers:
 *     ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C5E0 (-Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x18019E2B0 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 * Callees:
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x18012C88C (-_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationVie.c)
 */

__int64 __fastcall CAppLayout::AddItem(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  RTL_SRWLOCK *v4; // r14
  unsigned int v9; // ebx

  v4 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  v9 = CAppLayout::_AddItem(&a1[-4], a2, a3, a4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v9;
}
