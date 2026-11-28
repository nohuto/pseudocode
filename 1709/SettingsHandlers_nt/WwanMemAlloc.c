/*
 * XREFs of WwanMemAlloc @ 0x180242290
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x180214E30 (_parseDataRoamingProviderListNode.c)
 *     _parseUserLogonCredNode @ 0x180216330 (_parseUserLogonCredNode.c)
 *     WwanProfileGenerateXml @ 0x1802166E8 (WwanProfileGenerateXml.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019440 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 */

void *__fastcall WwanMemAlloc(size_t Size)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = operator new[](Size, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, Size);
  }
  else
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x400) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_11fceb646f033a8c972a4f62d0549769_Traceguids);
    }
    SetLastError(8u);
  }
  return v3;
}
