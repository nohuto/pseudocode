/*
 * XREFs of ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x180238FB8
 * Callers:
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x180236B90 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180237974 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

__int64 __fastcall CalcSignalStrength(int a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  PVOID *v5; // r9

  v2 = a2;
  v4 = 0;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_569ba12e2b2bf8b54913f814283dd54a_Traceguids);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a1 == 2 )
  {
    if ( (unsigned int)v2 < 0x64 )
    {
      if ( (_DWORD)v2 )
        v4 = (4 * (int)v2 - 4) / 0x64u + 1;
    }
    else
    {
      v4 = 4;
    }
  }
  else if ( a1 == 3 && (_DWORD)v2 != 99 )
  {
    if ( (unsigned int)v2 <= 0x1F )
      v4 = dword_1803371B0[v2];
    else
      v4 = 5;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 4) != 0 )
    WPP_SF_((TRACEHANDLE)v5[2], 0xBu, &WPP_569ba12e2b2bf8b54913f814283dd54a_Traceguids);
  return v4;
}
