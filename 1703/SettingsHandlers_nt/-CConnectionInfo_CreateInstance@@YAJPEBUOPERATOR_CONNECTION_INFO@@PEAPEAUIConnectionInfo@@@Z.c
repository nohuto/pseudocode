/*
 * XREFs of ?CConnectionInfo_CreateInstance@@YAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x180252B10
 * Callers:
 *     ?AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x1802518D0 (-AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 */

__int64 __fastcall CConnectionInfo_CreateInstance(
        const struct OPERATOR_CONNECTION_INFO *a1,
        struct IConnectionInfo **a2)
{
  __int64 v4; // rcx

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v4 + 16), 0xBu, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids);
  }
  return CConnectionInfo::CreateInstance(a1, a2);
}
