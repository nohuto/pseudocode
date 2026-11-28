/*
 * XREFs of ?CConnectionInfo_CreateInstance@@YAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x18023ECE8
 * Callers:
 *     ?AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x18023D950 (-AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

__int64 __fastcall CConnectionInfo_CreateInstance(
        const struct OPERATOR_CONNECTION_INFO *a1,
        struct IConnectionInfo **a2)
{
  PVOID *v4; // rcx

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v4 != &WPP_GLOBAL_Control && *((_BYTE *)v4 + 25) >= 5u && (*((_DWORD *)v4 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v4[2], 0xBu, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
  }
  return CConnectionInfo::CreateInstance(a1, a2);
}
