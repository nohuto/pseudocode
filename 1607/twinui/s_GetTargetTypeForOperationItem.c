/*
 * XREFs of s_GetTargetTypeForOperationItem @ 0x18001FB18
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001DB90 (-PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITe.c)
 * Callees:
 *     ?GetAnimationType@CAppLayoutOperationItem@@UEAA?AW4APP_LAYOUT_ANIMATION_TYPE@@XZ @ 0x1801A53D0 (-GetAnimationType@CAppLayoutOperationItem@@UEAA-AW4APP_LAYOUT_ANIMATION_TYPE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_GetTargetTypeForOperationItem(int a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 (__fastcall *v4)(__int64); // rax
  int AnimationType; // eax
  int v6; // ebx
  int v8; // ebx

  v3 = -1;
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL);
  if ( v4 == CAppLayoutOperationItem::GetAnimationType )
    AnimationType = CAppLayoutOperationItem::GetAnimationType(a2);
  else
    AnimationType = v4(a2);
  switch ( AnimationType )
  {
    case 7:
      return 3;
    case 8:
      return 4;
    case 9:
      return 5;
  }
  if ( !a1 )
    return 1;
  v6 = a1 - 1;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        return v3;
      return 2;
    }
    return 1;
  }
  return 2;
}
