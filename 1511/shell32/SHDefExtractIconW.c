/*
 * XREFs of SHDefExtractIconW @ 0x1800C6FA0
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800129E0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800B5ED8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800EEFB8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconA @ 0x180278DC0 (SHDefExtractIconA.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180299E60 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802D5D90 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_ExtractW@CFSFolderExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180425A90 (-_ExtractW@CFSFolderExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804A3C00 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x18001AAFC (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x18002752C (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHPrivateExtractIcons @ 0x1800C2554 (SHPrivateExtractIcons.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x1800D548C (IconCache_RememberRecentlyExtractedIconsW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18027858C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180278734 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180278BB8 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 */

HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  __int16 v6; // di
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  UINT v13; // ecx
  int v14; // r15d
  int v15; // r14d
  int v16; // ebx
  UINT v17; // ecx
  signed int Icons; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  int IconsUsingResourceManager; // r14d
  HICON **v22; // rdx
  HICON *v23; // rcx
  HICON v24; // rax
  HRESULT result; // eax
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // rbx
  int *v33; // rdi
  HICON v34; // rax
  HICON hIcon; // [rsp+50h] [rbp-B0h] BYREF
  struct IImageList2 *v36; // [rsp+58h] [rbp-A8h] BYREF
  HICON phicon[2]; // [rsp+60h] [rbp-A0h] BYREF
  HICON *v38; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v39[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h]
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR FileName[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v6 = uFlags;
  SHExpandEnvironmentStringsW(pszIconFile, FileName, 260LL);
  v10 = 0LL;
  if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, Buffer, 0LL) )
  {
    if ( (v6 & 8) == 0 || (v6 & 0x20) == 0 )
      return -2147467259;
    result = StringCchCopyW((char *)Buffer, 260LL, (char *)pszIconFile);
    if ( result < 0 )
      return result;
  }
  v13 = nIconSize;
  v39[0] = 0LL;
  v39[1] = 0LL;
  v14 = 0;
  v40 = 0LL;
  v38 = 0LL;
  *(_OWORD *)phicon = 0LL;
  if ( nIconSize <= 2 )
  {
    v27 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v11, v12);
    v13 = *(unsigned __int16 *)(v27 + 40) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v29, v28, v30)
                                                                 + 48) << 16);
  }
  if ( phiconLarge )
  {
    v38 = phiconLarge;
    v14 = 1;
    v15 = (unsigned __int16)v13;
    LODWORD(v39[0]) = (unsigned __int16)v13;
  }
  else
  {
    v15 = v39[0];
  }
  if ( phiconSmall )
  {
    v26 = 2LL * v14++;
    v39[v26 - 1] = phiconSmall;
    LODWORD(v39[v26]) = HIWORD(v13);
    v15 = v39[0];
  }
  if ( !v14 )
    return 0;
  v16 = LOWORD(v39[0]) | ((unsigned __int16)v40 << 16);
  v17 = *(_DWORD *)Global_WindowsStorage_lrFlags();
  if ( (v6 & 0x100) != 0 )
    v17 |= 0x10000u;
  if ( (v6 & 1) != 0 )
  {
    v31 = v40;
    if ( v15 > (int)v40 )
      v31 = v15;
    hIcon = 0LL;
    IconsUsingResourceManager = _ExtractIcons(
                                  Buffer,
                                  (unsigned int)iIndex,
                                  (unsigned int)(v31 / 2),
                                  (unsigned int)(v31 / 2),
                                  &hIcon);
    if ( IconsUsingResourceManager > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v36) < 0 )
      {
        IconsUsingResourceManager = -1;
      }
      else
      {
        v32 = 0LL;
        if ( v14 > 0 )
        {
          v33 = (int *)v39;
          while ( 1 )
          {
            v34 = SimulateDocIcon(v36, hIcon, *v33, *v33);
            phicon[v32] = v34;
            if ( !v34 )
              break;
            ++v32;
            v33 += 4;
            if ( v32 >= v14 )
              goto LABEL_38;
          }
          _DestroyIcons(phicon, v14);
          IconsUsingResourceManager = -1;
        }
LABEL_38:
        ((void (__fastcall *)(struct IImageList2 *))v36->lpVtbl->Release)(v36);
      }
      if ( IconsUsingResourceManager > 0 )
        IconCache_RememberRecentlyExtractedIconsW(Buffer, v14);
      DestroyIcon(hIcon);
    }
  }
  else
  {
    Icons = SHPrivateExtractIcons(Buffer, iIndex, v16, v16, phicon, 0LL, v14, v17, 1);
    IconsUsingResourceManager = Icons;
    if ( (v6 & 8) != 0 && Icons <= 0 )
      IconsUsingResourceManager = ExtractIconsUsingResourceManager(Buffer, v19, v16, v20, v14, phicon);
  }
  if ( IconsUsingResourceManager < 0 )
    return -2147467259;
  if ( IconsUsingResourceManager )
  {
    if ( v14 > 0 )
    {
      v22 = &v38;
      do
      {
        v23 = *v22;
        v22 += 2;
        v24 = phicon[v10++];
        *v23 = v24;
      }
      while ( v10 < v14 );
    }
    return 0;
  }
  return 1;
}
