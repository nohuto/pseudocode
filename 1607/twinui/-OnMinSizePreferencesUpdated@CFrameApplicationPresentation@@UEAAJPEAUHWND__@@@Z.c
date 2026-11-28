/*
 * XREFs of ?OnMinSizePreferencesUpdated@CFrameApplicationPresentation@@UEAAJPEAUHWND__@@@Z @ 0x180036D00
 * Callers:
 *     ?OnMinSizePreferencesUpdated@CImmersiveApp@@UEAAJPEAUHWND__@@@Z @ 0x18000E830 (-OnMinSizePreferencesUpdated@CImmersiveApp@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AddTaskToQueue@V_lambda_01e80890f4c1ff00bc9de130578f9558_@@@CFrameApplicationPresentation@@AEAAJV_lambda_01e80890f4c1ff00bc9de130578f9558_@@@Z @ 0x18003688C (--$_AddTaskToQueue@V_lambda_01e80890f4c1ff00bc9de130578f9558_@@@CFrameApplicationPresentation@@A.c)
 */

__int64 __fastcall CFrameApplicationPresentation::OnMinSizePreferencesUpdated(
        CFrameApplicationPresentation *this,
        HWND a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  *((_QWORD *)&v3 + 1) = a2;
  *(_QWORD *)&v3 = this;
  return CFrameApplicationPresentation::_AddTaskToQueue<_lambda_01e80890f4c1ff00bc9de130578f9558_>(this, &v3);
}
