/*
 * XREFs of ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x180344ED4
 * Callers:
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180346998 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     IsNetworkAuthorizationError @ 0x1801EA7EC (IsNetworkAuthorizationError.c)
 *     ?_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z @ 0x180344CB0 (-_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x180345254 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 */

__int64 __fastcall CNetFolder::_GetNetResourceInfoAndRestOfPath(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW **a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        int a6,
        HWND hwndOwner)
{
  CNetFolder *v10; // rcx
  int ResourceInformationAlloc; // eax
  signed int v12; // ebx
  CPublishedItemsService *v13; // rcx
  signed int v14; // eax
  __int64 v15; // rcx
  signed int v16; // edi
  CNetFolder *v17; // rcx
  const unsigned __int16 *NameForParsing; // rax
  const unsigned __int16 *v19; // rdi
  int v20; // eax
  signed int v21; // eax
  CNetFolder *v22; // rcx
  CNetFolder *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // r9
  char v28[528]; // [rsp+40h] [rbp-468h] BYREF
  char v29[528]; // [rsp+250h] [rbp-258h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids);
  }
  ResourceInformationAlloc = CNetFolder::_GetResourceInformationAlloc(v10, a2, a3, a4, a5, a6);
  v12 = ResourceInformationAlloc;
  if ( ResourceInformationAlloc < 0
    && (ResourceInformationAlloc != -2147024829 || !SHRestricted(REST_DONTRETRYBADNETNAME)) )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)v13, &Shell32_NetFolder_WNetUseConnection_Start);
    v14 = WNetUseConnectionW(0LL, a2, 0LL, 0LL, 0, 0LL, 0LL, 0LL);
    v16 = v14;
    if ( v14 > 0 )
      v16 = (unsigned __int16)v14 | 0x80070000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v15, &Shell32_NetFolder_WNetUseConnection_Stop);
    if ( v16 < 0 )
    {
      v12 = v16;
      if ( IsNetworkAuthorizationError(v16) )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids);
        }
        NameForParsing = CNetFolder::_GetNameForParsing(v17, (char *)a2->lpRemoteName, v28);
        v19 = NameForParsing;
        if ( NameForParsing )
          v20 = StringCchCopyNW(v29, 260LL, v28, ((char *)NameForParsing - v28) >> 1);
        else
          v20 = StringCchCopyW(v29, 260LL, v28);
        v12 = v20;
        if ( v20 >= 0 )
        {
          if ( v19 || !hwndOwner )
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x23u,
                (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids);
            }
            v12 = CNetFolder::_GetResourceInformationAlloc(v23, a2, a3, a4, a5, 1);
            if ( v12 >= 0 && v19 )
            {
              v26 = -1LL;
              do
                ++v26;
              while ( v19[v26] );
              _AllocStringWorker<CTLocalAllocPolicy>(v25, v24, v19, v26, 1LL, a5);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x20u,
                (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids);
            }
            v21 = WNetUseConnectionW(hwndOwner, a2, 0LL, 0LL, 8u, 0LL, 0LL, 0LL);
            v12 = v21;
            if ( v21 > 0 )
              v12 = (unsigned __int16)v21 | 0x80070000;
            if ( v12 < 0 )
            {
              if ( v12 != -2147023673
                && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x22u,
                  (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids,
                  v12);
              }
            }
            else
            {
              v22 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x21u,
                  (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids);
              }
              return (unsigned int)CNetFolder::_GetResourceInformationAlloc(v22, a2, a3, a4, a5, a6);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v12;
}
