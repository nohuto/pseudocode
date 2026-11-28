/*
 * XREFs of ?ExternalDragStarted@?$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@UEAAXXZ @ 0x180438C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DragCallbackHelpers::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>::ExternalDragStarted(
        __int64 a1)
{
  *(_BYTE *)(a1 + 16) = 0;
  return ElementDragData::FinishDrag(*(_QWORD *)(a1 + 24), 2LL);
}
