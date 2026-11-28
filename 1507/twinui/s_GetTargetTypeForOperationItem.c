/*
 * XREFs of s_GetTargetTypeForOperationItem @ 0x1801DDF34
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DCD00 (-PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITe.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall s_GetTargetTypeForOperationItem(int a1, __int64 a2)
{
  unsigned int v3; // ebp
  int v4; // eax
  int v5; // esi
  int v6; // esi

  v3 = -1;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2);
  switch ( v4 )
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
  v5 = a1 - 1;
  if ( !v5 )
    return 2;
  v6 = v5 - 1;
  if ( !v6 )
    return 1;
  if ( v6 == 1 )
    return 2;
  return v3;
}
