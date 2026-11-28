/*
 * XREFs of SHApplyPropertiesToItem @ 0x1802405E0
 * Callers:
 *     ?ApplyPropertiesToItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803C53B0 (-ApplyPropertiesToItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18023FC30 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 */

__int64 __fastcall SHApplyPropertiesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **a4)
{
  __int64 v8; // rcx
  unsigned int v9; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&PropertyApply_SHApplyPropertiesToItem_Start);
  v9 = _ApplyPropertyChangesToItem(a1, a2, a3, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, (__int64)&PropertyApply_SHApplyPropertiesToItem_Stop);
  return v9;
}
