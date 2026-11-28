/*
 * XREFs of _SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::catch$0 @ 0x1800A1D01
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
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
      (unsigned int)&WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      (unsigned int)&asc_180390020[v4],
      v2);
  }
  return &loc_1800A1B86;
}
