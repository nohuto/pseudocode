/*
 * XREFs of UrbHandler_InvalidFunction @ 0x1C0010C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UrbHandler_InvalidFunction(__int64 a1, _IRP *a2, __int64 a3)
{
  if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
    *(_DWORD *)(a3 - 68) = -1412628480;
  *(_DWORD *)(a3 + 4) = -2147483136;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741811;
  IofCompleteRequest(a2, 0);
  return 3221225485LL;
}
