/*
 * XREFs of EQoSProcessPolicyChangeNotification @ 0x1C021AA8C
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C015AA7C (EQoSDispatchIoctl.c)
 * Callees:
 *     EQoSHkeUpdateLayerRegistration @ 0x1C00B976C (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSpProcessPolicyChange @ 0x1C015E4D0 (EQoSpProcessPolicyChange.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C015E720 (EQoSpReportUrlApplicationCollision.c)
 *     EQoSpPolicyValidateTranslationTable @ 0x1C021ABA8 (EQoSpPolicyValidateTranslationTable.c)
 */

__int64 __fastcall EQoSProcessPolicyChangeNotification(_DWORD *a1, unsigned int a2)
{
  int v4; // r8d
  void *v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // ebx

  if ( a2 < 0x14 )
    return 3221225485LL;
  if ( *a1 > 1u )
    return 3221225485LL;
  v4 = a1[1] & 3;
  if ( (a1[1] & 0xFFFFFFFC) != 0 || v4 == 0 || v4 == 3 )
    return 3221225485LL;
  if ( *a1 != 1 )
  {
    if ( a2 < 0x20 )
      return 3221225485LL;
    if ( !RtlValidSid(a1 + 5) )
      return 3221225485LL;
    v6 = RtlLengthSid(a1 + 5) + 20;
    if ( a2 < (unsigned int)v6 )
      return 3221225485LL;
    if ( a1[4] )
    {
      if ( !(unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, v6, a2) )
        return 3221225485LL;
    }
    else if ( a2 != (_DWORD)v6 )
    {
      return 3221225485LL;
    }
    v5 = a1 + 5;
    goto LABEL_19;
  }
  if ( a1[4] )
  {
    if ( (unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, 20LL, a2) )
    {
LABEL_10:
      v5 = 0LL;
LABEL_19:
      v7 = EQoSpProcessPolicyChange(v5, a1[1]);
      EQoSHkeUpdateLayerRegistration();
      EQoSpReportUrlApplicationCollision();
      return v7;
    }
  }
  else if ( a2 == 20 )
  {
    goto LABEL_10;
  }
  return 3221225485LL;
}
