/*
 * XREFs of ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180196858
 * Callers:
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x18019AC28 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800742AC (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 */

__int64 __fastcall Windows::Internal::String::Concat(HSTRING *this, HSTRING *a2, HSTRING *a3)
{
  HRESULT v4; // eax
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsConcatString(*this, *a2, &newString);
  return Windows::Internal::String::FreeAndAssignOnSuccess(v4, newString, a3);
}
