/*
 * XREFs of ?MapInternalToExternalError@@YAJJ@Z @ 0x180260B6C
 * Callers:
 *     ?GetNotificationStatus@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentLifecycleNotificationType@@PEAJPEAK@Z @ 0x180260980 (-GetNotificationStatus@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentLifecycleNotificationType@@PEAJP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapInternalToExternalError(int a1)
{
  int v1; // edx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  v1 = a1;
  if ( a1 >= 0 )
    return 0;
  v2 = ((a1 >> 16) & 0x1FFF) - 7;
  if ( !v2 )
  {
    v4 = v1;
    if ( (unsigned __int16)(v1 - 12001) <= 0xB9u )
      v4 = -2145910768;
    v1 = v4;
LABEL_11:
    if ( v1 < 0 )
      return (unsigned int)v1;
    return 0;
  }
  v3 = v2 - 17;
  if ( !v3 )
    goto LABEL_11;
  if ( v3 == 1 )
  {
    if ( (unsigned __int16)(v1 - 100) <= 0x1F4u )
      v1 = -2145910768;
    goto LABEL_11;
  }
  return (unsigned int)-2145910755;
}
