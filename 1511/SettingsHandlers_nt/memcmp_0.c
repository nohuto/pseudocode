/*
 * XREFs of memcmp_0 @ 0x180013010
 * Callers:
 *     _languagepackinstaller_IID_Lookup @ 0x180001010 (_languagepackinstaller_IID_Lookup.c)
 *     ?_IsPathModified@CDisplayData@@AEAAHXZ @ 0x1800D9E94 (-_IsPathModified@CDisplayData@@AEAAHXZ.c)
 *     ??RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x1800DD9A4 (--RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z.c)
 *     GetCurrentTimeZoneId @ 0x18021EA54 (GetCurrentTimeZoneId.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x180233E80 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18023866C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x180255A4C (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 *     ?IsPid2Identical@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z @ 0x18025CA94 (-IsPid2Identical@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
