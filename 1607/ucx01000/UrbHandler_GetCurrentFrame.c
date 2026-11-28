/*
 * XREFs of UrbHandler_GetCurrentFrame @ 0x1C0010B80
 * Callers:
 *     <none>
 * Callees:
 *     Controller_GetCurrentFrameNumber @ 0x1C000FC70 (Controller_GetCurrentFrameNumber.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_GetCurrentFrame(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rcx
  int CurrentFrameNumber; // ebx
  int v7; // eax
  unsigned int v8; // ecx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)(a3 + 8),
                     off_1C001E0C8)
                 + 24);
  if ( *(_QWORD *)(v5 + 72) )
    CurrentFrameNumber = Controller_GetCurrentFrameNumber(v5, &v10);
  else
    CurrentFrameNumber = -1073741637;
  v7 = v10;
  if ( CurrentFrameNumber < 0 )
    v7 = 0;
  v10 = v7;
  *(_DWORD *)(a3 + 24) = v7;
  switch ( CurrentFrameNumber )
  {
    case -1073741810:
      v8 = -1073713152;
      break;
    case -1073741670:
      v8 = -1073737728;
      break;
    case -1073741637:
      v8 = -1073738240;
      break;
    case -1073741536:
      v8 = -1073676288;
      break;
    default:
      v8 = CurrentFrameNumber != 0 ? 0x80000300 : 0;
      break;
  }
  if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
    *(_DWORD *)(a3 - 68) = -1412628480;
  *(_DWORD *)(a3 + 4) = v8;
  a2->IoStatus.Status = CurrentFrameNumber;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return (unsigned int)CurrentFrameNumber;
}
