/*
 * XREFs of _SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection_::_1_::catch$0 @ 0x1800B38F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v5; // [rsp+18h] [rbp-20h]

  if ( **(int **)(a2 + 96) < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v2 = (unsigned int)(5 * (**(_DWORD **)(a2 + 56) + 1));
    if ( (unsigned int)v2 > 0x1E1 )
      v3 = 0LL;
    else
      v3 = 479 - v2;
    v5 = **(_DWORD **)(a2 + 96);
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_180302260[v3],
      v5);
  }
  return &loc_1800B381E;
}
