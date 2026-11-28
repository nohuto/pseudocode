/*
 * XREFs of ?CalculateTimestampFromRawTime@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z @ 0x18012946C
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@AEAA_KAEAVJsonBuilder@@AEAVJsonConstIterator@@_N2@Z @ 0x18012368C (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@AEAA_KAEAVJsonBuilder@@AEAVJsonCon.c)
 *     ?CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ @ 0x1801293F4 (-CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ.c)
 * Callees:
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x180064404 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestampFromRawTime(__int64 a1)
{
  double v2; // xmm0_8
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]
  double v6; // [rsp+40h] [rbp+18h]

  if ( !Microsoft::Diagnostics::AsimovSyntheticEvent::m_timestampBase )
  {
    v4 = 0LL;
    v5 = qword_18026EBD0;
    Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(*(double *)&qword_18026EBD0, &v4);
    _InterlockedExchange64(&Microsoft::Diagnostics::AsimovSyntheticEvent::m_timestampBase, v4);
  }
  v6 = *(double *)&qword_18026EBD0;
  v2 = (double)(int)a1;
  if ( a1 < 0 )
    v2 = v2 + 1.844674407370955e19;
  return Microsoft::Diagnostics::AsimovSyntheticEvent::m_timestampBase + (unsigned int)(int)(v2 * v6);
}
