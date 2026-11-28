/*
 * XREFs of GetFileMUIInfo @ 0x1800BD710
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x18003D340 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     _FillBuffer @ 0x1800BDD08 (_FillBuffer.c)
 */

BOOL __stdcall GetFileMUIInfo(DWORD dwFlags, PCWSTR pcwszFilePath, PFILEMUIINFO pFileMUIInfo, DWORD *pcbFileMUIInfo)
{
  BOOL v4; // edi
  ULONG v5; // ebx
  DWORD v7; // r15d
  DWORD v10; // r14d
  char v12; // r13
  HMODULE Library; // rax
  int v14; // eax
  char *v15; // rdx
  int v16; // r12d
  int v17; // r9d
  __int64 v18; // rax
  int v19; // eax
  BOOL v20; // eax
  __int64 v21; // rax
  bool v22; // zf
  unsigned int v23; // r12d
  unsigned int v24; // ecx
  DWORD v25; // r13d
  int v26; // eax
  int v27; // r9d
  __int64 v28; // rax
  int v29; // eax
  int v30; // r9d
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // r12d
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  PVOID Resource; // [rsp+38h] [rbp-31h] BYREF
  DWORD v40; // [rsp+40h] [rbp-29h]
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+48h] [rbp-21h] BYREF
  DWORD *v42; // [rsp+50h] [rbp-19h]
  PVOID BaseAddress; // [rsp+58h] [rbp-11h]
  ULONG Size; // [rsp+60h] [rbp-9h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+68h] [rbp-1h] BYREF

  ResourceDataEntry = 0LL;
  v4 = 1;
  v5 = 0;
  Resource = 0LL;
  v42 = pcbFileMUIInfo;
  v7 = 72;
  RtlSetLastWin32Error(0);
  if ( !pcwszFilePath )
    goto LABEL_11;
  if ( !pcbFileMUIInfo )
    goto LABEL_11;
  v10 = *pcbFileMUIInfo;
  if ( *pcbFileMUIInfo )
  {
    if ( !pFileMUIInfo )
      goto LABEL_11;
  }
  if ( v10 < 0x50 && pFileMUIInfo )
  {
    v4 = 0;
    v5 = 122;
    pFileMUIInfo = 0LL;
  }
  *pcbFileMUIInfo = 0;
  v40 = v10;
  if ( pFileMUIInfo )
  {
    if ( pFileMUIInfo->dwSize != v10 || (memset_0(&pFileMUIInfo->dwFileType, 0, v10 - 8), !pFileMUIInfo->dwVersion) )
    {
LABEL_11:
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
  }
  else
  {
    v10 = 72;
  }
  v12 = 3;
  if ( dwFlags )
    v12 = dwFlags;
  Library = LoadLibraryExW(pcwszFilePath, 0LL, 0x22u);
  BaseAddress = Library;
  if ( Library )
  {
    ResourceInfo.Language = 0LL;
    ResourceInfo.Type = (ULONG_PTR)L"MUI";
    ResourceInfo.Name = 1LL;
    v14 = LdrFindResourceEx_U(0x10u, Library, &ResourceInfo, 3u, &ResourceDataEntry);
    if ( v14 < 0 || !ResourceDataEntry )
    {
      if ( (v12 & 1) == 0 )
      {
        v5 = RtlNtStatusToDosError(v14);
        goto LABEL_111;
      }
      if ( pFileMUIInfo )
      {
        pFileMUIInfo->dwFileType = 1;
        goto LABEL_112;
      }
      v37 = 80;
LABEL_104:
      *v42 = v37;
      goto LABEL_112;
    }
    if ( LdrAccessResource(BaseAddress, ResourceDataEntry, &Resource, &Size) < 0 || (v15 = (char *)Resource) == 0LL )
    {
      v5 = 0;
      goto LABEL_111;
    }
    if ( *(_DWORD *)Resource != -20054323 )
    {
      v5 = 15102;
LABEL_111:
      v4 = 0;
LABEL_112:
      FreeLibrary((HMODULE)BaseAddress);
      if ( v5 )
        RtlSetLastWin32Error(v5);
      return v4;
    }
    v16 = *((_DWORD *)Resource + 4) & 1;
    if ( pFileMUIInfo )
    {
      if ( (v12 & 1) != 0 )
        pFileMUIInfo->dwFileType = v16 != 0 ? 2 : 4;
      if ( (v12 & 2) != 0 )
      {
        *(_OWORD *)pFileMUIInfo->pChecksum = *(_OWORD *)(v15 + 44);
        *(_OWORD *)pFileMUIInfo->pServiceChecksum = *(_OWORD *)(v15 + 28);
      }
    }
    if ( (v12 & 4) != 0 )
    {
      if ( v16 )
      {
        v17 = *((_DWORD *)v15 + 32);
        v18 = *((unsigned int *)v15 + 31);
      }
      else
      {
        v17 = *((_DWORD *)v15 + 30);
        v18 = *((unsigned int *)v15 + 29);
      }
      if ( (unsigned int)(v18 + v17) > *((_DWORD *)v15 + 1) && (int)v18 + v17 >= (unsigned int)v18 )
        goto LABEL_33;
      if ( v17 )
      {
        v19 = FillBuffer(pFileMUIInfo, v10, &v15[v18]);
        v15 = (char *)Resource;
        if ( v19 )
        {
          pFileMUIInfo->dwLanguageNameOffset = 72;
          v7 = dwFlags;
        }
        else
        {
          v10 += dwFlags;
          v7 = v10;
          if ( pFileMUIInfo )
            v5 = 122;
          v20 = 0;
          if ( !pFileMUIInfo )
            v20 = v4;
          v4 = v20;
        }
      }
    }
    if ( (v12 & 8) == 0 )
    {
LABEL_102:
      v37 = 80;
      if ( v10 >= 0x50 )
        v37 = v10;
      goto LABEL_104;
    }
    v21 = *((unsigned int *)v15 + 23);
    v22 = v16 == 0;
    v23 = *((_DWORD *)v15 + 24);
    v24 = v21 + v23;
    if ( v22 )
    {
      if ( v24 > *((_DWORD *)v15 + 1) && v24 >= (unsigned int)v21 )
        goto LABEL_33;
      v25 = v40;
      if ( v23 )
      {
        if ( v10 <= v40 )
        {
          v26 = FillBuffer(pFileMUIInfo, v10, &v15[v21]);
          v15 = (char *)Resource;
          if ( v26 )
          {
            pFileMUIInfo->dwTypeIDMUIOffset = v7;
            v7 = dwFlags;
            pFileMUIInfo->dwTypeIDMUISize = v23 >> 2;
          }
          else
          {
            v10 += dwFlags;
            v7 = v10;
            if ( pFileMUIInfo )
              v5 = 122;
            else
              v26 = v4;
            v4 = v26;
          }
        }
        else
        {
          v5 = 122;
          v4 = 0;
        }
      }
      v27 = *((_DWORD *)v15 + 22);
      v28 = *((unsigned int *)v15 + 21);
    }
    else
    {
      if ( v24 > *((_DWORD *)v15 + 1) && v24 >= (unsigned int)v21 )
        goto LABEL_33;
      v25 = v40;
      if ( v23 )
      {
        if ( v10 <= v40 )
        {
          v29 = FillBuffer(pFileMUIInfo, v10, &v15[v21]);
          v15 = (char *)Resource;
          if ( v29 )
          {
            pFileMUIInfo->dwTypeIDMainOffset = v7;
            v7 = dwFlags;
            pFileMUIInfo->dwTypeIDMainSize = v23 >> 2;
          }
          else
          {
            v10 += dwFlags;
            v7 = v10;
            if ( pFileMUIInfo )
              v5 = 122;
            else
              v29 = v4;
            v4 = v29;
          }
        }
        else
        {
          v5 = 122;
          v4 = 0;
        }
      }
      v30 = *((_DWORD *)v15 + 22);
      v31 = *((unsigned int *)v15 + 21);
      if ( (unsigned int)(v31 + v30) > *((_DWORD *)v15 + 1) && (int)v31 + v30 >= (unsigned int)v31 )
        goto LABEL_33;
      if ( v30 )
      {
        if ( v10 <= v25 )
        {
          v32 = FillBuffer(pFileMUIInfo, v10, &v15[v31]);
          v15 = (char *)Resource;
          if ( v32 )
          {
            pFileMUIInfo->dwTypeNameMainOffset = v7;
            v7 = dwFlags;
          }
          else
          {
            v10 += dwFlags;
            v7 = v10;
            if ( pFileMUIInfo )
              v5 = 122;
            else
              v32 = v4;
            v4 = v32;
          }
        }
        else
        {
          v5 = 122;
          v4 = 0;
        }
      }
      v33 = *((_DWORD *)v15 + 28);
      v34 = *((unsigned int *)v15 + 27);
      if ( (unsigned int)v34 + v33 > *((_DWORD *)v15 + 1) && (unsigned int)v34 + v33 >= (unsigned int)v34 )
        goto LABEL_33;
      if ( v33 )
      {
        if ( v10 <= v25 )
        {
          v35 = FillBuffer(pFileMUIInfo, v10, &v15[v34]);
          v15 = (char *)Resource;
          if ( v35 )
          {
            pFileMUIInfo->dwTypeIDMUIOffset = v7;
            v7 = dwFlags;
            pFileMUIInfo->dwTypeIDMUISize = v33 >> 2;
          }
          else
          {
            v10 += dwFlags;
            v7 = v10;
            if ( pFileMUIInfo )
              v5 = 122;
            else
              v35 = v4;
            v4 = v35;
          }
        }
        else
        {
          v4 = 0;
          v5 = 122;
        }
      }
      v27 = *((_DWORD *)v15 + 26);
      v28 = *((unsigned int *)v15 + 25);
    }
    if ( (unsigned int)(v28 + v27) <= *((_DWORD *)v15 + 1) || (int)v28 + v27 < (unsigned int)v28 )
    {
      if ( v27 )
      {
        if ( v10 <= v25 )
        {
          v36 = FillBuffer(pFileMUIInfo, v10, &v15[v28]);
          if ( v36 )
          {
            pFileMUIInfo->dwTypeNameMUIOffset = v7;
          }
          else
          {
            v10 += dwFlags;
            if ( pFileMUIInfo )
              v5 = 122;
            else
              v36 = v4;
            v4 = v36;
          }
        }
        else
        {
          v4 = 0;
          v5 = 122;
        }
      }
      goto LABEL_102;
    }
LABEL_33:
    v5 = 193;
    goto LABEL_111;
  }
  return 0;
}
