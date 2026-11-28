/*
 * XREFs of ?DownloadStateChange@CAutoPlayHandlerChooser@@SAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1801BA650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::DownloadStateChange(
        HDEVQUERY__ *hDevQuery,
        HWND *pContext,
        const _DEV_QUERY_RESULT_ACTION_DATA *pActionData)
{
  const _DEVPROPERTY *pProperties; // rax
  __int64 v4; // rcx
  _DWORD *Buffer; // rcx

  if ( pActionData->Action == DevQueryResultUpdate && pActionData->Data.DeviceObject.cPropertyCount == 1 )
  {
    pProperties = pActionData->Data.DeviceObject.pProperties;
    if ( pProperties->CompKey.Key.pid == 12 )
    {
      v4 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceSetup_DCA_State.fmtid.Data1;
      if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceSetup_DCA_State.fmtid.Data1 )
        v4 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceSetup_DCA_State.fmtid.Data4;
      if ( !v4 )
      {
        Buffer = pProperties->Buffer;
        if ( Buffer )
        {
          if ( pProperties->Type == 7 && *Buffer == 1 )
            PostMessageW(pContext[28], 0x408u, 0LL, 0LL);
        }
      }
    }
  }
}
