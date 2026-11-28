/*
 * XREFs of ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x180345254
 * Callers:
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x180344ED4 (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180346300 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1800C4244 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     SHWNetGetResourceInformationAlloc @ 0x180235060 (SHWNetGetResourceInformationAlloc.c)
 */

__int64 __fastcall CNetFolder::_GetResourceInformationAlloc(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW **a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        int a6)
{
  CPublishedItemsService *v9; // rcx
  int ResourceInformationAlloc; // edi
  int v11; // eax
  const unsigned __int16 **v12; // rcx
  const WCHAR *v13; // rax
  PWSTR v14; // rax
  PWSTR v15; // rax
  __int64 v16; // rcx

  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids, a6);
  }
  if ( a6 )
  {
    *a5 = 0LL;
    ResourceInformationAlloc = CTLocalAllocPolicy::Alloc(v9, 64, 0x238uLL, (void **)a3);
    if ( ResourceInformationAlloc >= 0 )
    {
      *a4 = 568;
      (*a3)->lpRemoteName = (LPWSTR)&(*a3)[1];
      (*a3)->dwType = a2->dwType;
      v11 = StringCchCopyW((char *)(*a3)->lpRemoteName, 260LL, (char *)a2->lpRemoteName);
      v12 = (const unsigned __int16 **)*a3;
      ResourceInformationAlloc = v11;
      if ( v11 < 0 )
      {
        LocalFree(v12);
        *a3 = 0LL;
        *a4 = 0;
      }
      else
      {
        v13 = SkipServerSlashes(v12[3]);
        v14 = StrChrW(v13, 0x5Cu);
        if ( v14 )
        {
          (*a3)->dwDisplayType = 3;
          v15 = StrChrW(v14 + 1, 0x5Cu);
          if ( v15 )
            *v15 = 0;
        }
        else
        {
          (*a3)->dwDisplayType = 2;
        }
      }
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)v9, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
    ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(a2, a3, a4, a5);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v16, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids,
      ResourceInformationAlloc);
  }
  return (unsigned int)ResourceInformationAlloc;
}
