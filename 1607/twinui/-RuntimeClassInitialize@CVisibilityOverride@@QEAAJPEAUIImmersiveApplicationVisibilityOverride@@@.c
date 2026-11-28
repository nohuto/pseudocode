/*
 * XREFs of ?RuntimeClassInitialize@CVisibilityOverride@@QEAAJPEAUIImmersiveApplicationVisibilityOverride@@@Z @ 0x180193DBC
 * Callers:
 *     ??$MakeAndInitialize@VCVisibilityOverride@@UIVisibilityOverride@@AEAPEAUIImmersiveApplicationVisibilityOverride@@@Details@WRL@Microsoft@@YAJPEAPEAUIVisibilityOverride@@AEAPEAUIImmersiveApplicationVisibilityOverride@@@Z @ 0x180193C74 (--$MakeAndInitialize@VCVisibilityOverride@@UIVisibilityOverride@@AEAPEAUIImmersiveApplicationVis.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall CVisibilityOverride::RuntimeClassInitialize(
        PVOID CallbackContext,
        struct IImmersiveApplicationVisibilityOverride *a2)
{
  __int64 v4; // rcx
  NTSTATUS result; // eax
  bool v6; // cc
  ULONG ChangeStamp; // [rsp+50h] [rbp+8h] BYREF

  CVisibilityOverride::s_checkOcclusion = GetShellWindow();
  if ( *((struct IImmersiveApplicationVisibilityOverride **)CallbackContext + 6) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IImmersiveApplicationVisibilityOverride *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)CallbackContext + 6);
    *((_QWORD *)CallbackContext + 6) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = RtlQueryWnfStateData(
             &ChangeStamp,
             WNF_DX_OCCLUSION_CHANGE_NOTIFICATION,
             CVisibilityOverride::s_DXModeWNFCallback,
             CallbackContext,
             0LL);
  v6 = result <= 0;
  if ( result >= 0 )
  {
    result = RtlSubscribeWnfStateChangeNotification(
               (PVOID *)CallbackContext + 5,
               WNF_DX_OCCLUSION_CHANGE_NOTIFICATION,
               ChangeStamp,
               CVisibilityOverride::s_DXModeWNFCallback,
               CallbackContext,
               0LL,
               0,
               1u);
    v6 = result <= 0;
  }
  if ( !v6 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
