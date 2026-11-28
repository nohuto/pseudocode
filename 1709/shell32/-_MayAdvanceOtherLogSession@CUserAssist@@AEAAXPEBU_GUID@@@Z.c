/*
 * XREFs of ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x18018C044
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800C5070 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180456080 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x18045628C (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 */

void __fastcall CUserAssist::_MayAdvanceOtherLogSession(CUserAssist *this, const struct _GUID *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data1 )
    v2 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data4;
  if ( !v2 )
    _AdvanceAssociatedLogSession((int)this);
}
