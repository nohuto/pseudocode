/*
 * XREFs of ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x1801D674C
 * Callers:
 *     ?GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z @ 0x1801D2EE0 (-GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x1801D65E0 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromRawData(
        unsigned int profileVersion,
        unsigned int length,
        const unsigned __int8 *data,
        unsigned int countOfProcessors,
        unsigned int *gpuProfile,
        unsigned __int64 *cpuProfile,
        unsigned int *desiredCpuCount,
        bool *shareWithSystem,
        bool *profileFound)
{
  unsigned int v9; // eax
  const unsigned __int8 *v10; // rdi
  unsigned int v11; // r11d
  unsigned int v12; // edx
  unsigned int v14; // r10d
  int v15; // esi
  unsigned __int64 v16; // rcx
  char v17; // bl
  unsigned int v18; // r13d
  unsigned int v19; // edx
  int v20; // r9d
  unsigned int v21; // r9d
  unsigned int v22; // eax
  unsigned int v23; // r11d
  int v24; // edx
  bool v25; // zf
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]
  char v30; // [rsp+68h] [rbp+10h]

  v9 = countOfProcessors;
  v10 = data;
  v11 = profileVersion;
  if ( (length & 3) != 0 )
  {
    v12 = 52;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !data )
  {
    v12 = 53;
    goto LABEL_3;
  }
  if ( !gpuProfile )
  {
    v12 = 54;
    goto LABEL_3;
  }
  if ( !cpuProfile )
  {
    v12 = 55;
    goto LABEL_3;
  }
  if ( !desiredCpuCount )
  {
    v12 = 56;
    goto LABEL_3;
  }
  if ( !shareWithSystem )
  {
    v12 = 57;
    goto LABEL_3;
  }
  if ( !profileFound )
  {
    v12 = 58;
    goto LABEL_3;
  }
  if ( !countOfProcessors )
  {
    v12 = 59;
    goto LABEL_3;
  }
  *gpuProfile = 0;
  *cpuProfile = 0LL;
  *desiredCpuCount = 0;
  v14 = length >> 2;
  *shareWithSystem = 0;
  *profileFound = 0;
  if ( !(length >> 2) )
  {
    v12 = 70;
    goto LABEL_3;
  }
  v30 = 0;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  do
  {
    v19 = *(_DWORD *)v10;
    v20 = *(_DWORD *)v10 >> 28;
    if ( v20 == 12 )
    {
      if ( (v19 & 0xFE00000) >= 0xC800000
        || (v21 = (v19 >> 14) & 0x7F, v21 >= 0x64)
        || (v22 = (v19 >> 7) & 0x7F, v22 >= 0x64)
        || (v23 = *(_DWORD *)v10 & 0x7F, v23 >= 0x64)
        || v21 + v23 + v22 > 0x64 )
      {
        v12 = 92;
        goto LABEL_3;
      }
      v17 = v30;
      v15 = v23 | (2 * (*(_DWORD *)v10 & 0x3F80 | (2 * ((2 * (*(_DWORD *)v10 & 0xFE00000)) | *(_DWORD *)v10 & 0x1FC000))));
      v11 = profileVersion;
      goto LABEL_52;
    }
    if ( v11 == 2 )
    {
      v24 = (v19 >> 21) & 0x3F;
      v25 = v24 == 63;
    }
    else
    {
      v24 = (v19 >> 20) & 0x7F;
      v25 = v24 == 127;
    }
    if ( v25 )
    {
      *profileFound = 1;
      v16 = -1LL;
    }
    if ( v24 == v9 )
    {
      if ( v11 == 2 )
      {
        *desiredCpuCount = *((_WORD *)v10 + 1) & 0x1F;
        *profileFound = 1;
      }
      if ( ((v20 - 2) & 0xFFFFFFFB) == 0 )
      {
        *shareWithSystem = 1;
        *profileFound = 1;
      }
      if ( ((v20 - 4) & 0xFFFFFFFD) != 0 )
      {
        if ( (v20 & 0xFFFFFFFD) != 0 && v20 == 8 )
        {
          v16 = -1LL;
          goto LABEL_52;
        }
LABEL_53:
        v9 = countOfProcessors;
        goto LABEL_54;
      }
      if ( v16 == -1LL )
        *profileFound = 1;
      v26 = 0LL;
      if ( v16 != -1LL )
        v26 = v16;
      if ( (*(_DWORD *)v10 & 0x8000000) != 0 )
      {
        v17 = 1;
        v30 = 1;
        v16 = (v26 << 16) | *(unsigned __int16 *)v10;
        *profileFound = 1;
        goto LABEL_53;
      }
      if ( v11 == 2 )
        v27 = *(unsigned __int16 *)v10;
      else
        v27 = *(unsigned int *)v10 & ((-(__int64)(v17 != 0) & 0xFFFFFFFFFFF10000uLL) + 0xFFFFF);
      v16 = v26 | v27;
LABEL_52:
      *profileFound = 1;
      goto LABEL_53;
    }
LABEL_54:
    ++v18;
    v10 += 4;
  }
  while ( v18 < v14 );
  if ( *profileFound )
  {
    *gpuProfile = v15;
    *cpuProfile = v16;
  }
  return 0LL;
}
