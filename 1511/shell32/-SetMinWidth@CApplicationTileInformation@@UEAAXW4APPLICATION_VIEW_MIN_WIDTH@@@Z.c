/*
 * XREFs of ?SetMinWidth@CApplicationTileInformation@@UEAAXW4APPLICATION_VIEW_MIN_WIDTH@@@Z @ 0x18017F840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationTileInformation::SetMinWidth(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 112) = a2;
  *(_BYTE *)(a1 + 116) = 1;
}
