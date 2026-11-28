/*
 * XREFs of ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x180331650
 * Callers:
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x1803312BC (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18033275C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SkipServerSlashes @ 0x1800DE0B8 (SkipServerSlashes.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHWNetGetResourceInformationAlloc @ 0x1802838F8 (SHWNetGetResourceInformationAlloc.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CNetFolder::_GetResourceInformationAlloc(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW **a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        int a6)
{
  void *v9; // rcx
  int ResourceInformationAlloc; // edi
  int v11; // eax
  const WCHAR **v12; // rcx
  const WCHAR *v13; // rax
  PWSTR v14; // rax
  PWSTR v15; // rax

  v9 = (void *)WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xCu,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
      a6);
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
      v12 = (const WCHAR **)*a3;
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
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
    ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(a2, a3, a4, (void **)a5);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xDu,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
      ResourceInformationAlloc);
  return (unsigned int)ResourceInformationAlloc;
}
