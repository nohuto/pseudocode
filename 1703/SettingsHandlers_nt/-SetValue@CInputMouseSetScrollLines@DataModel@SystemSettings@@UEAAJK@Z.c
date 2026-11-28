/*
 * XREFs of ?SetValue@CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAAJK@Z @ 0x1801AF9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseSetScrollLines::SetValue(_DWORD *pv, int a2)
{
  signed int v2; // ebx
  signed int LastError; // eax
  _TP_TIMER *v5; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  pv[60] = a2;
  if ( *((_QWORD *)pv + 29) )
    goto LABEL_5;
  *((_QWORD *)pv + 29) = CreateThreadpoolTimer(
                           SystemSettings::DataModel::CInputMouseSetScrollLines::s_TimerCallback,
                           pv,
                           0LL);
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_5:
    pftDueTime.dwHighDateTime = -1;
    v5 = (_TP_TIMER *)*((_QWORD *)pv + 29);
    pftDueTime.dwLowDateTime = -2000000;
    SetThreadpoolTimer(v5, &pftDueTime, 0, 0);
  }
  return (unsigned int)v2;
}
