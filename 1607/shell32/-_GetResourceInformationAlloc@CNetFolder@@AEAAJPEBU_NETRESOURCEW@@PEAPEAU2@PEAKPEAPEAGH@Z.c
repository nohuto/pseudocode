/*
 * XREFs of ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x18016C5F4
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x1803D5058 (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     SHWNetGetResourceInformationAlloc @ 0x1801932A0 (SHWNetGetResourceInformationAlloc.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 */

__int64 __fastcall CNetFolder::_GetResourceInformationAlloc(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        HLOCAL *a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        unsigned int a6)
{
  CDefView *v9; // rcx
  struct _NETRESOURCEW *v10; // rax
  size_t *v11; // r8
  HRESULT ResourceInformationAlloc; // esi
  const WCHAR *v13; // rbx
  PWSTR v14; // rax
  PWSTR v15; // rax
  __int64 v17; // rcx
  size_t v18; // [rsp+20h] [rbp-58h]
  PCWSTR ppszServer; // [rsp+30h] [rbp-48h] BYREF

  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, a6);
  if ( a6 )
  {
    *a5 = 0LL;
    v10 = (struct _NETRESOURCEW *)LocalAlloc(0x40u, 0x238uLL);
    *a3 = v10;
    if ( v10 )
    {
      *a4 = 568;
      *((_QWORD *)*a3 + 3) = (char *)*a3 + 48;
      *((_DWORD *)*a3 + 1) = a2->dwType;
      ResourceInformationAlloc = StringCopyWorkerW_1(*((STRSAFE_LPWSTR *)*a3 + 3), 0x104uLL, v11, a2->lpRemoteName, v18);
      if ( ResourceInformationAlloc < 0 )
      {
        LocalFree(*a3);
        *a3 = 0LL;
        *a4 = 0;
      }
      else
      {
        v13 = (const WCHAR *)*((_QWORD *)*a3 + 3);
        if ( PathIsUNCEx(v13, &ppszServer) )
          v13 = ppszServer;
        v14 = StrChrW(v13, 0x5Cu);
        if ( v14 )
        {
          *((_DWORD *)*a3 + 2) = 3;
          v15 = StrChrW(v14 + 1, 0x5Cu);
          if ( v15 )
            *v15 = 0;
        }
        else
        {
          *((_DWORD *)*a3 + 2) = 2;
        }
      }
    }
    else
    {
      ResourceInformationAlloc = -2147024882;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)v9, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
    ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(a2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v17, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
  }
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13LL,
      &WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids,
      (unsigned int)ResourceInformationAlloc);
  return (unsigned int)ResourceInformationAlloc;
}
