/*
 * XREFs of ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18048579C
 * Callers:
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18048A6D4 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1804989C8 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802C63B4 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetIdentityItemName(struct IShellItem *a1, __int64 a2, unsigned __int16 **a3)
{
  unsigned int v4; // esi
  int Related; // ebx
  __int64 v7; // [rsp+50h] [rbp+18h]

  *a3 = 0LL;
  v4 = a2;
  Related = GetRelatedItem<IIdentityName>((__int64)a1, a2, (__int64)a3);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v7 + 40LL))(v7, v4, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
