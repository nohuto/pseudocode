/*
 * XREFs of GetFileMUIInfo @ 0x1800C0590
 * Callers:
 *     <none>
 * Callees:
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x180042B80 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     _FillBuffer @ 0x1800C0B68 (_FillBuffer.c)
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
  char *v15; // rcx
  DWORD v16; // r12d
  int v17; // r9d
  __int64 v18; // rax
  int v19; // eax
  BOOL v20; // eax
  unsigned int v21; // r12d
  __int64 v22; // rax
  DWORD v23; // r13d
  int v24; // eax
  int v25; // r9d
  __int64 v26; // rax
  unsigned int v27; // r12d
  __int64 v28; // rax
  int v29; // eax
  int v30; // r9d
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // r12d
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  PVOID Resource; // [rsp+38h] [rbp-31h] BYREF
  DWORD v39; // [rsp+40h] [rbp-29h]
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+48h] [rbp-21h] BYREF
  DWORD *v41; // [rsp+50h] [rbp-19h]
  PVOID BaseAddress; // [rsp+58h] [rbp-11h]
  ULONG Size; // [rsp+60h] [rbp-9h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+68h] [rbp-1h] BYREF

  ResourceDataEntry = 0LL;
  v4 = 1;
  v5 = 0;
  Resource = 0LL;
  v41 = pcbFileMUIInfo;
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
  v39 = v10;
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
      if ( (v12 & 1) != 0 )
      {
        if ( pFileMUIInfo )
          pFileMUIInfo->dwFileType = 1;
        else
          *v41 = 80;
        goto LABEL_114;
      }
      v5 = RtlNtStatusToDosError(v14);
LABEL_113:
      v4 = 0;
LABEL_114:
      FreeLibrary((HMODULE)BaseAddress);
      if ( v5 )
        RtlSetLastWin32Error(v5);
      return v4;
    }
    if ( LdrAccessResource(BaseAddress, ResourceDataEntry, &Resource, &Size) < 0 || (v15 = (char *)Resource) == 0LL )
    {
      v5 = 0;
      goto LABEL_113;
    }
    if ( *(_DWORD *)Resource != -20054323 )
    {
      v5 = 15102;
      goto LABEL_113;
    }
    v16 = 2 * ((*((_DWORD *)Resource + 4) & 1) == 0) + 2;
    if ( pFileMUIInfo )
    {
      if ( (v12 & 1) != 0 )
        pFileMUIInfo->dwFileType = v16;
      if ( (v12 & 2) != 0 )
      {
        *(_OWORD *)pFileMUIInfo->pChecksum = *(_OWORD *)(v15 + 44);
        *(_OWORD *)pFileMUIInfo->pServiceChecksum = *(_OWORD *)(v15 + 28);
      }
    }
    if ( (v12 & 4) != 0 )
    {
      if ( v16 == 2 )
      {
        v17 = *((_DWORD *)v15 + 32);
        v18 = *((unsigned int *)v15 + 31);
      }
      else
      {
        if ( v16 != 4 )
          goto LABEL_113;
        v17 = *((_DWORD *)v15 + 30);
        v18 = *((unsigned int *)v15 + 29);
      }
      if ( (unsigned int)(v18 + v17) > *((_DWORD *)v15 + 1) && (int)v18 + v17 >= (unsigned int)v18 )
        goto LABEL_34;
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
    if ( (v12 & 8) != 0 )
    {
      if ( v16 == 2 )
      {
        v27 = *((_DWORD *)v15 + 24);
        v28 = *((unsigned int *)v15 + 23);
        if ( (unsigned int)v28 + v27 > *((_DWORD *)v15 + 1) && (unsigned int)v28 + v27 >= (unsigned int)v28 )
          goto LABEL_34;
        v23 = v39;
        if ( v27 )
        {
          if ( v10 <= v39 )
          {
            v29 = FillBuffer(pFileMUIInfo, v10, &v15[v28]);
            v15 = (char *)Resource;
            if ( v29 )
            {
              pFileMUIInfo->dwTypeIDMainOffset = v7;
              v7 = dwFlags;
              pFileMUIInfo->dwTypeIDMainSize = v27 >> 2;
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
          goto LABEL_34;
        if ( v30 )
        {
          if ( v10 <= v23 )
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
          goto LABEL_34;
        if ( v33 )
        {
          if ( v10 <= v23 )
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
        v25 = *((_DWORD *)v15 + 26);
        v26 = *((unsigned int *)v15 + 25);
      }
      else
      {
        if ( v16 != 4 )
          goto LABEL_113;
        v21 = *((_DWORD *)v15 + 24);
        v22 = *((unsigned int *)v15 + 23);
        if ( (unsigned int)v22 + v21 > *((_DWORD *)v15 + 1) && (unsigned int)v22 + v21 >= (unsigned int)v22 )
          goto LABEL_34;
        v23 = v39;
        if ( v21 )
        {
          if ( v10 <= v39 )
          {
            v24 = FillBuffer(pFileMUIInfo, v10, &v15[v22]);
            v15 = (char *)Resource;
            if ( v24 )
            {
              pFileMUIInfo->dwTypeIDMUIOffset = v7;
              v7 = dwFlags;
              pFileMUIInfo->dwTypeIDMUISize = v21 >> 2;
            }
            else
            {
              v10 += dwFlags;
              v7 = v10;
              if ( pFileMUIInfo )
                v5 = 122;
              else
                v24 = v4;
              v4 = v24;
            }
          }
          else
          {
            v5 = 122;
            v4 = 0;
          }
        }
        v25 = *((_DWORD *)v15 + 22);
        v26 = *((unsigned int *)v15 + 21);
      }
      if ( (unsigned int)(v26 + v25) > *((_DWORD *)v15 + 1) && (int)v26 + v25 >= (unsigned int)v26 )
      {
LABEL_34:
        v5 = 193;
        goto LABEL_113;
      }
      if ( v25 )
      {
        if ( v10 <= v23 )
        {
          v36 = FillBuffer(pFileMUIInfo, v10, &v15[v26]);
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
    }
    if ( v10 < 0x50 )
      v10 = 80;
    *v41 = v10;
    goto LABEL_114;
  }
  return 0;
}
