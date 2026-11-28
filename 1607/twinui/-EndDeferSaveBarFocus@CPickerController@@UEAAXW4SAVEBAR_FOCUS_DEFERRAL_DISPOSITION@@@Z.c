/*
 * XREFs of ?EndDeferSaveBarFocus@CPickerController@@UEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z @ 0x180484AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::EndDeferSaveBarFocus(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 767) )
  {
    *(_BYTE *)(a1 + 767) = 0;
    *(_BYTE *)(a1 + 768) = 0;
  }
  return result;
}
