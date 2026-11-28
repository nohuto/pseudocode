/*
 * XREFs of SHDefExtractIconW @ 0x1800C3A70
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800428D0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800C0A44 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_ExtractW@CFSFolderExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18014F5C0 (-_ExtractW@CFSFolderExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     SHDefExtractIconA @ 0x1802D8630 (SHDefExtractIconA.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802FFC30 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18038D450 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804ABAA0 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800482DC (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     SHPrivateExtractIcons @ 0x180062414 (SHPrivateExtractIcons.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x180086AEC (IconCache_RememberRecentlyExtractedIconsW.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x18008EC20 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D7DF0 (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1802D7F70 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802D83E0 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 */

HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  __int16 v6; // r15
  __int64 v10; // rdi
  __int64 v11; // rdx
  UINT v12; // ecx
  int v13; // esi
  int v14; // ebx
  int v15; // r14d
  UINT v16; // ecx
  signed int Icons; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  int IconsUsingResourceManager; // ebx
  HICON **v21; // rdx
  HICON *v22; // rcx
  HICON v23; // rax
  HRESULT result; // eax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r14
  int *v31; // r15
  HICON v32; // rax
  HICON hIcon; // [rsp+50h] [rbp-B0h] BYREF
  struct IImageList2 *v34; // [rsp+58h] [rbp-A8h] BYREF
  HICON phicon[2]; // [rsp+60h] [rbp-A0h] BYREF
  HICON *v36; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v37[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h]
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR FileName[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v6 = uFlags;
  SHExpandEnvironmentStringsW(pszIconFile, FileName, 260LL);
  v10 = 0LL;
  if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, Buffer, 0LL) )
  {
    if ( (v6 & 8) == 0 || (v6 & 0x20) == 0 )
      return -2147467259;
    result = StringCchCopyW(Buffer, 0x104uLL, pszIconFile);
    if ( result < 0 )
      return result;
  }
  v12 = nIconSize;
  v37[0] = 0LL;
  v37[1] = 0LL;
  v13 = 0;
  v38 = 0LL;
  v36 = 0LL;
  *(_OWORD *)phicon = 0LL;
  if ( nIconSize <= 2 )
  {
    v26 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v11);
    v12 = *(unsigned __int16 *)(v26 + 40) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v28, v27) + 48) << 16);
  }
  if ( phiconLarge )
  {
    v14 = (unsigned __int16)v12;
    v13 = 1;
    LODWORD(v37[0]) = (unsigned __int16)v12;
    v36 = phiconLarge;
  }
  else
  {
    v14 = v37[0];
  }
  if ( phiconSmall )
  {
    v25 = 2LL * v13++;
    v37[v25 - 1] = phiconSmall;
    LODWORD(v37[v25]) = HIWORD(v12);
    v14 = v37[0];
  }
  if ( !v13 )
    return 0;
  v15 = LOWORD(v37[0]) | ((unsigned __int16)v38 << 16);
  v16 = *(_DWORD *)Global_WindowsStorage_lrFlags();
  if ( (v6 & 0x100) != 0 )
    v16 |= 0x10000u;
  if ( (v6 & 1) != 0 )
  {
    v29 = v38;
    if ( v14 > (int)v38 )
      v29 = v14;
    hIcon = 0LL;
    IconsUsingResourceManager = _ExtractIcons(
                                  Buffer,
                                  (unsigned int)iIndex,
                                  (unsigned int)(v29 / 2),
                                  (unsigned int)(v29 / 2),
                                  &hIcon);
    if ( IconsUsingResourceManager > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v34) < 0 )
      {
        IconsUsingResourceManager = -1;
      }
      else
      {
        v30 = 0LL;
        if ( v13 > 0 )
        {
          v31 = (int *)v37;
          while ( 1 )
          {
            v32 = SimulateDocIcon(v34, hIcon, *v31, *v31);
            phicon[v30] = v32;
            if ( !v32 )
              break;
            ++v30;
            v31 += 4;
            if ( v30 >= v13 )
              goto LABEL_38;
          }
          _DestroyIcons(phicon, v13);
          IconsUsingResourceManager = -1;
        }
LABEL_38:
        ((void (__fastcall *)(struct IImageList2 *))v34->lpVtbl->Release)(v34);
      }
      if ( IconsUsingResourceManager > 0 )
        IconCache_RememberRecentlyExtractedIconsW(Buffer, iIndex, 1, (__int64 *)phicon, v13);
      DestroyIcon(hIcon);
    }
  }
  else
  {
    Icons = SHPrivateExtractIcons(Buffer, iIndex, v15, v15, phicon, 0LL, v13, v16, 1);
    IconsUsingResourceManager = Icons;
    if ( (v6 & 8) != 0 && Icons <= 0 )
      IconsUsingResourceManager = ExtractIconsUsingResourceManager(Buffer, v18, v15, v19, v13, phicon);
  }
  if ( IconsUsingResourceManager < 0 )
    return -2147467259;
  if ( IconsUsingResourceManager )
  {
    if ( v13 > 0 )
    {
      v21 = &v36;
      do
      {
        v22 = *v21;
        v21 += 2;
        v23 = phicon[v10++];
        *v22 = v23;
      }
      while ( v10 < v13 );
    }
    return 0;
  }
  return 1;
}
