/*
 * XREFs of ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A860
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009796C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180278480 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z @ 0x180284128 (-GetSuperPlainDriveIcon@CMountPoint@@SA-AW4SHSTOCKICONID@@PEBGI@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x180284438 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x18037A33C (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x18037B630 (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x18037C448 (-_GetCDROMIcon@CMtPtLocal@@AEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x18037C764 (-_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x18037CB30 (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x18037CE3C (-_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 *     WPP_SF_SSd @ 0x18037E0EC (WPP_SF_SSd_ea_18037E0EC.c)
 */

__int64 __fastcall CMtPtLocal::GetIcon(WCHAR *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r14
  CMtPtLocal *v7; // rcx
  int RemovableDriveIcon; // eax
  _WORD *v9; // rcx
  enum SHSTOCKICONID CDROMIcon; // eax
  const unsigned __int16 *v11; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  WCHAR *v18; // rcx
  __int64 v19; // rax
  UINT DriveTypeW; // eax
  int v22; // [rsp+58h] [rbp+28h] BYREF

  v3 = 58;
  v4 = a3;
  v22 = 58;
  *a2 = 0;
  if ( CMtPtLocal::CanUseVolume((CMtPtLocal *)this) )
  {
    if ( *(_DWORD *)(*((_QWORD *)v7 + 72) + 36LL) != 4 )
      goto LABEL_9;
    RemovableDriveIcon = CMtPtLocal::_GetRemovableDriveIcon(v7);
    if ( RemovableDriveIcon == 7 )
    {
      if ( !CMtPtLocal::_GetMetadataIcon((CMtPtLocal *)this, a2, v4) )
        goto LABEL_7;
      RemovableDriveIcon = PathParseIconLocationW(a2);
    }
    v22 = RemovableDriveIcon;
    v3 = RemovableDriveIcon;
LABEL_7:
    if ( *a2 )
    {
LABEL_50:
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_SSd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          13,
          (unsigned int)&WPP_c99159b3a564441511784bfcf1e151ae_Traceguids,
          (_DWORD)this + 52,
          (__int64)a2,
          v3);
      return v3;
    }
    if ( v3 != 58 )
      goto LABEL_49;
LABEL_9:
    v9 = *(_WORD **)(*((_QWORD *)this + 72) + 144LL);
    if ( !v9 || !*v9 || (int)CMtPtLocal::GetAutorunIcon((CMtPtLocal *)this, (char *)a2) < 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(WCHAR *))(*(_QWORD *)this + 368LL))(this) )
      {
        if ( (*(unsigned int (__fastcall **)(WCHAR *))(*(_QWORD *)this + 488LL))(this)
          || (v11 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 168LL)) == 0LL )
        {
          v11 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 160LL);
        }
        StringCchCopyExW(a2, v4, v11, 0LL, 0LL, 0x900u);
      }
      if ( !*a2 && !(unsigned int)CMountPoint::_GetLegacyRegIconLabel((CMountPoint *)this, a2, v4, 1) )
      {
        v12 = *(_DWORD *)(*((_QWORD *)this + 72) + 36LL);
        if ( v12 == 16 )
        {
          CDROMIcon = CMtPtLocal::_GetCDROMIcon((CMtPtLocal *)this);
          goto LABEL_48;
        }
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 2;
            if ( v15 )
            {
              v16 = v15 - 4;
              if ( v16 )
              {
                v17 = v16 - 8;
                if ( v17 )
                {
                  if ( v17 == 16 )
                    v3 = 140;
                  else
                    v3 = 58;
                }
                else
                {
                  v3 = 11;
                }
                goto LABEL_37;
              }
              v18 = this;
LABEL_32:
              CDROMIcon = CMtPtLocal::_GetFixedDriveIcon((CMtPtLocal *)v18);
              goto LABEL_48;
            }
            v18 = this;
            goto LABEL_34;
          }
          v3 = 5;
        }
        else
        {
          v3 = 6;
        }
LABEL_37:
        v22 = v3;
        goto LABEL_49;
      }
    }
    goto LABEL_12;
  }
  if ( (unsigned int)CMtPtLocal::IsBitLockerLocked(v7) )
  {
    v19 = *((_QWORD *)v18 + 72);
    if ( *(_DWORD *)(v19 + 36) != 4 )
    {
      if ( *(_DWORD *)(v19 + 36) != 8 )
        goto LABEL_41;
      goto LABEL_32;
    }
LABEL_34:
    CDROMIcon = CMtPtLocal::_GetRemovableDriveIcon((CMtPtLocal *)v18);
    goto LABEL_48;
  }
  if ( !(unsigned int)CMountPoint::_GetLegacyRegIconLabel((CMountPoint *)v18, a2, v4, 1) )
  {
    DriveTypeW = GetDriveTypeW(this + 26);
    CDROMIcon = (unsigned int)CMountPoint::GetSuperPlainDriveIcon(this + 26, DriveTypeW);
    goto LABEL_48;
  }
LABEL_12:
  CDROMIcon = PathParseIconLocationW(a2);
LABEL_48:
  v22 = CDROMIcon;
  v3 = CDROMIcon;
LABEL_49:
  if ( *a2 )
    goto LABEL_50;
LABEL_41:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_Sd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xEu,
      (__int64)&WPP_c99159b3a564441511784bfcf1e151ae_Traceguids,
      this + 26);
  GetShellIconLocationParts(v3, (char *)a2, v4, &v22);
  return (unsigned int)v22;
}
