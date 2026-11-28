/*
 * XREFs of ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802F9490
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800381E8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802F9FD4 (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@Ap.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        Windows::ApplicationModel::Background::AlarmAccessStatus *pState)
{
  CAlarmApplicationManagerStatics *v3; // rcx
  int CallingProcessAppId; // ebx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF

  *pState = AlarmAccessStatus_Unspecified;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pszAppId);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CAlarmApplicationManagerStatics::_GetAccessStatus(v3, pszAppId, pState);
    CoTaskMemFree(pszAppId);
  }
  return (unsigned int)CallingProcessAppId;
}
