/*
 * XREFs of ?CalculateTimestampFromRawTime@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z @ 0x18000778C
 * Callers:
 *     ?CalculateTimestamp@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ @ 0x180007728 (-CalculateTimestamp@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ.c)
 *     ?ConvertRawTimestamps@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVJsonBuilder@@AEAVJsonConstIterator@@_N@Z @ 0x180154FE0 (-ConvertRawTimestamps@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVJsonBuilder@@AEAVJsonConstIte.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x1800772B8 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::CalculateTimestampFromRawTime(__int64 a1)
{
  double v2; // xmm0_8
  __int64 v3; // rbx
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)&Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex);
  if ( !Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timestampBase )
    Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(
      *(double *)&qword_18024C5F8,
      &Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timestampBase);
  v2 = (double)(int)a1;
  if ( a1 < 0 )
    v2 = v2 + 1.844674407370955e19;
  v3 = Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timestampBase
     + (unsigned int)(int)(v2 * *(double *)&qword_18024C5F8);
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return v3;
}
