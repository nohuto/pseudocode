/*
 * XREFs of ?DownloadStateChange@AutoPlayTile@@SAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1801DBC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AutoPlayTile::DownloadStateChange(
        HDEVQUERY__ *hDevQuery,
        char *pContext,
        const _DEV_QUERY_RESULT_ACTION_DATA *pActionData)
{
  const _DEVPROPERTY *pProperties; // rcx
  __int64 v5; // rax
  int *Buffer; // rax
  int v7; // ecx
  unsigned int v8; // edx

  if ( pActionData->Action == DevQueryResultUpdate && pActionData->Data.DeviceObject.cPropertyCount == 1 )
  {
    pProperties = pActionData->Data.DeviceObject.pProperties;
    if ( pProperties->CompKey.Key.pid == 12 )
    {
      v5 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceSetup_DCA_State.fmtid.Data1;
      if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceSetup_DCA_State.fmtid.Data1 )
        v5 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceSetup_DCA_State.fmtid.Data4;
      if ( !v5 )
      {
        Buffer = (int *)pProperties->Buffer;
        if ( Buffer )
        {
          if ( pProperties->Type == 7 )
          {
            v7 = *Buffer;
            if ( *Buffer == 4 )
            {
              if ( (int)InitThread(65538LL) < 0 )
                return;
              v8 = 1028;
              goto LABEL_16;
            }
            if ( ((v7 - 2) & 0xFFFFFFFC) == 0 && v7 != 4 && (int)InitThread(65538LL) >= 0 )
            {
              v8 = 1029;
LABEL_16:
              DirectUI::Proxy::Invoke((DirectUI::Proxy *)(pContext + 360), v8, 0LL);
              UnInitThread();
            }
          }
        }
      }
    }
  }
}
