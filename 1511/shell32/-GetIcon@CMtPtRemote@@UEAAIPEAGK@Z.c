/*
 * XREFs of ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x180463E70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800BCE4C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180278480 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x180284438 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     WPP_SF_SSd @ 0x18037E0EC (WPP_SF_SSd_ea_18037E0EC.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180464370 (-IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetIcon(wchar_t *this, unsigned __int16 *a2, DWORD a3)
{
  unsigned int v6; // edi
  int v7; // ebp
  int v8; // ebx
  struct CMountPoint *v10; // [rsp+30h] [rbp-58h] BYREF
  WCHAR pszRoot; // [rsp+38h] [rbp-50h] BYREF

  *a2 = 0;
  v6 = 9;
  if ( *(_DWORD *)(*((_QWORD *)this + 72) + 176LL)
    && (LODWORD(v10) = 2 * a3,
        (*(unsigned int (__fastcall **)(wchar_t *, const unsigned __int16 *, _QWORD, unsigned __int16 *, struct CMountPoint **))(*(_QWORD *)this + 88LL))(
          this,
          L"_Autorun\\DefaultIcon",
          0LL,
          a2,
          &v10))
    || (unsigned int)CMountPoint::_GetLegacyRegIconLabel((CMountPoint *)this, a2, a3, 1) )
  {
    v6 = PathParseIconLocationW(a2);
    LODWORD(v10) = v6;
  }
  else
  {
    if ( (unsigned int)CMtPtRemote::IsDisconnectedNetDrive((CMtPtRemote *)this) )
      v6 = 10;
    LODWORD(v10) = v6;
  }
  if ( *a2 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_SSd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xBu,
        (__int64)&WPP_baa7530db23d97f947e73ba4661c6264_Traceguids,
        this + 26,
        a2);
  }
  else
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xCu,
        (__int64)&WPP_baa7530db23d97f947e73ba4661c6264_Traceguids,
        this + 26);
    GetShellIconLocationParts(v6, (char *)a2, a3, (int *)&v10);
    v6 = (unsigned int)v10;
  }
  if ( !*((_DWORD *)this + 150) )
  {
    *((_DWORD *)this + 150) = 1;
LABEL_26:
    *((_DWORD *)this + 151) = v6;
    return v6;
  }
  if ( v6 != *((_DWORD *)this + 151) )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= 26 )
        break;
      if ( (int)CMountPoint::GetMountPoint((unsigned int)v8, &v10) >= 0 )
      {
        if ( v10 == (struct CMountPoint *)this )
        {
          v7 = 1;
          PathBuildRootW(&pszRoot, v8);
          SHChangeNotify(0x2000, 5u, &pszRoot, 0LL);
        }
        else
        {
          v7 = 0;
        }
      }
      ++v8;
    }
    while ( !v7 );
    goto LABEL_26;
  }
  return v6;
}
