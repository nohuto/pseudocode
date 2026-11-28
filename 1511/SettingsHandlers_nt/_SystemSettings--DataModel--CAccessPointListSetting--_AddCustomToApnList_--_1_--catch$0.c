/*
 * XREFs of _SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::catch$0 @ 0x180080F2E
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rdx

  v2 = *(_DWORD *)(a2 + 48);
  *(_DWORD *)(a2 + 192) = v2;
  if ( v2 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v3 = (unsigned int)(5 * (**(_DWORD **)(a2 + 72) + 1));
    if ( (unsigned int)v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479 - v3;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      100,
      (unsigned int)&WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      (unsigned int)&asc_1802FC0C0[v4],
      v2);
  }
  return &loc_180080DB5;
}
