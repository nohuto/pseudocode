/*
 * XREFs of _SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection_::_1_::catch$0 @ 0x1800B048A
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v2; // r8d
  __int64 v3; // rax
  __int64 v4; // rcx

  v2 = **(_DWORD **)(a2 + 104);
  if ( v2 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v3 = (unsigned int)(5 * (**(_DWORD **)(a2 + 56) + 1));
    if ( (unsigned int)v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479 - v3;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      27,
      (unsigned int)&WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
      (unsigned int)&asc_180391900[v4],
      v2);
  }
  return &loc_1800B03BE;
}
