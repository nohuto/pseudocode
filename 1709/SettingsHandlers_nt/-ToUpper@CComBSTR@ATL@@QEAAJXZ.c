/*
 * XREFs of ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x18020ADA8
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x18020C2D4 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x18020F170 (-GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z.c)
 *     ?GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z @ 0x18020F370 (-GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComBSTR::ToUpper(BSTR *this)
{
  UINT v2; // eax

  if ( SysStringLen(*this) )
  {
    v2 = SysStringLen(*this);
    CharUpperBuffW(*this, v2);
  }
  return 0LL;
}
