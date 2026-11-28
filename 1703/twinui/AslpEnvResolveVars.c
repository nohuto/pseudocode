/*
 * XREFs of AslpEnvResolveVars @ 0x18003BB70
 * Callers:
 *     AslEnvExpandStrings2 @ 0x18003B77C (AslEnvExpandStrings2.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x18003CE28 (RtlStringCchCopyW.c)
 *     _wcsnicmp_0 @ 0x180120DF6 (_wcsnicmp_0.c)
 *     RtlStringCchCatW @ 0x1804DDC50 (RtlStringCchCatW.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslpEnvResolveVars(
        const wchar_t *Path,
        unsigned int PathLength,
        wchar_t *ResolvedPath,
        unsigned int ResolvedPathSize,
        unsigned __int16 HostProcessorArchitecture,
        unsigned __int16 CurrentProcessArchitecture,
        unsigned int *LengthRequired)
{
  unsigned __int64 v7; // r12
  const wchar_t *v8; // r9
  int v9; // ebx
  unsigned int v10; // edi
  unsigned __int64 v11; // r14
  wchar_t *v12; // r13
  unsigned int NameLenCch; // eax
  unsigned int v15; // ebx
  unsigned __int16 v17; // dx
  unsigned __int64 i; // rsi
  unsigned __int16 v19; // ax
  int v20; // eax
  int v21; // ecx
  const char *v22; // r9
  unsigned __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+30h] [rbp-48h]

  v7 = ResolvedPathSize;
  v8 = Path;
  v9 = 0;
  v10 = 0;
  v25 = 0;
  v11 = 0LL;
  v12 = ResolvedPath;
  do
  {
    if ( v9 )
      goto LABEL_11;
    NameLenCch = InternalEnvVars[v11].NameLenCch;
    if ( PathLength > NameLenCch )
    {
      if ( !wcsnicmp_0(v8, InternalEnvVars[v11].EnvVarName, NameLenCch) )
      {
        v10 = PathLength + InternalEnvVars[v11].ValueLenCch - InternalEnvVars[v11].NameLenCch;
        if ( v10 > (unsigned int)v7 )
        {
          v15 = -1073741789;
          goto LABEL_37;
        }
        if ( !v11 )
        {
          v17 = HostProcessorArchitecture;
          for ( i = 0LL; i < 7; ++i )
          {
            v19 = CurrentProcessArchitecture;
            if ( g_AslPlatformSysDirPathMap[i].HostProcessorArch == v17
              && g_AslPlatformSysDirPathMap[i].CurrentProcessArch == CurrentProcessArchitecture )
            {
              v20 = RtlStringCchCopyW(ResolvedPath, v7, L"%systemroot%");
              v15 = v20;
              if ( v20 < 0 )
              {
                v23 = 933LL;
                goto LABEL_33;
              }
              v20 = RtlStringCchCatW(ResolvedPath, v7, g_AslPlatformSysDirPathMap[i].SystemDirName);
              v15 = v20;
              if ( v20 < 0 )
              {
                v22 = "RtlStringCchCatW failed [%x]";
                v23 = 939LL;
                goto LABEL_34;
              }
              v12 = ResolvedPath;
              v20 = RtlStringCchCatW(ResolvedPath, v7, &Path[InternalEnvVars[0].NameLenCch]);
              v15 = v20;
              v21 = 1;
              if ( v20 < 0 )
              {
                v22 = "RtlStringCchCatW failed [%x]";
                v23 = 945LL;
                goto LABEL_34;
              }
              v17 = HostProcessorArchitecture;
              v19 = CurrentProcessArchitecture;
              v25 = 1;
            }
            else
            {
              v21 = v25;
            }
          }
          if ( v21 )
            goto LABEL_29;
          AslLogCallPrintf(
            1u,
            "AslpEnvResolveVars",
            0x3BCuLL,
            "Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4",
            v17,
            v19);
        }
        if ( !v25 )
        {
          v20 = RtlStringCchCopyW(v12, v7, InternalEnvVars[v11].EnvVarValue);
          v15 = v20;
          if ( v20 < 0 )
          {
            v23 = 973LL;
LABEL_33:
            v22 = "RtlStringCchCopyW failed [%x]";
            goto LABEL_34;
          }
          v20 = RtlStringCchCatW(v12, v7, &Path[InternalEnvVars[v11].NameLenCch]);
          v15 = v20;
          if ( v20 < 0 )
          {
            v22 = "RtlStringCchCatW failed [%x]";
            v23 = 979LL;
LABEL_34:
            LODWORD(v24) = v20;
            AslLogCallPrintf(1u, "AslpEnvResolveVars", v23, v22, v24);
            return v15;
          }
        }
LABEL_29:
        v9 = 1;
      }
      v8 = Path;
    }
    ++v11;
  }
  while ( v11 < 4 );
  if ( !v9 )
  {
    v10 = PathLength;
    if ( PathLength > (unsigned int)v7 )
    {
      v15 = -1073741789;
      *LengthRequired = PathLength;
      return v15;
    }
    v20 = RtlStringCchCopyW(v12, v7, v8);
    v15 = v20;
    if ( v20 < 0 )
    {
      v23 = 1011LL;
      goto LABEL_33;
    }
  }
LABEL_11:
  v15 = 0;
LABEL_37:
  *LengthRequired = v10;
  return v15;
}
