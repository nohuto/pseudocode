/*
 * XREFs of ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x1804CEC20
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804CE960 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x1804CEBA0 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 */

void __fastcall CUserAssist::_MayAdvanceOtherLogSession(CUserAssist *this, const struct _GUID *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&UAIID_APPLICATIONS.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&UAIID_APPLICATIONS.Data1 )
    v2 = *(_QWORD *)a2->Data4 - *(_QWORD *)UAIID_APPLICATIONS.Data4;
  if ( !v2 )
    _AdvanceAssociatedLogSession();
}
