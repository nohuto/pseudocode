/*
 * XREFs of WwanMemAlloc @ 0x1802E292C
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x1802B6040 (_parseDataRoamingProviderListNode.c)
 *     _parseUserLogonCredNode @ 0x1802B6F80 (_parseUserLogonCredNode.c)
 *     WwanProfileGenerateXml @ 0x1802B72DC (WwanProfileGenerateXml.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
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
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_11fceb646f033a8c972a4f62d0549769_Traceguids);
    }
    SetLastError(8u);
  }
  return v3;
}
