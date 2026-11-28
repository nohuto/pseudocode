/*
 * XREFs of ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180578664
 * Callers:
 *     ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275490 (-_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802FE090 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x180578840 (-_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1805788E8 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 */

__int64 __fastcall SHCopyItemArrayConvertLinksToTargets(
        struct IShellItemArray *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct IShellItemArray **a5)
{
  struct IShellItemArray **v5; // rbx
  int EstimatedCount; // esi
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v5 = a5;
  v11 = 0;
  *a5 = 0LL;
  if ( a1 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, &v11);
    if ( EstimatedCount >= 0 && v11 )
    {
      if ( (unsigned __int8)_IsThereAnyLink(a1, a4) )
      {
        return (unsigned int)_ResolveItemArray(a1, a2, a4, v5);
      }
      else
      {
        *v5 = a1;
        ((void (__fastcall *)(struct IShellItemArray *))a1->lpVtbl->AddRef)(a1);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)EstimatedCount;
}
