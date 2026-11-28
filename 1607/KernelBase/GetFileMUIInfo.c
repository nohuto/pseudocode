/*
 * XREFs of GetFileMUIInfo @ 0x1800AB3B0
 * Callers:
 *     <none>
 * Callees:
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     _FillBuffer @ 0x1800AB94C (_FillBuffer.c)
 */

BOOL __stdcall GetFileMUIInfo(DWORD dwFlags, PCWSTR pcwszFilePath, PFILEMUIINFO pFileMUIInfo, DWORD *pcbFileMUIInfo)
{
  BOOL v5; // esi
  ULONG v6; // ebx
  DWORD v10; // r15d
  DWORD v11; // edi
  HMODULE Library; // rax
  int v14; // eax
  char *v15; // rax
  DWORD v16; // r12d
  int v17; // r9d
  __int64 v18; // rcx
  unsigned int v19; // r12d
  __int64 v20; // rcx
  DWORD v21; // r13d
  bool v22; // zf
  int v23; // r9d
  __int64 v24; // rcx
  unsigned int v25; // r12d
  __int64 v26; // rcx
  int v27; // r9d
  __int64 v28; // rcx
  unsigned int v29; // r12d
  __int64 v30; // rcx
  int v31; // eax
  DWORD v32; // [rsp+30h] [rbp-39h]
  PVOID Resource; // [rsp+38h] [rbp-31h] BYREF
  DWORD v34; // [rsp+40h] [rbp-29h]
  DWORD *v35; // [rsp+48h] [rbp-21h]
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+50h] [rbp-19h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-11h]
  ULONG Size; // [rsp+60h] [rbp-9h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+68h] [rbp-1h] BYREF

  ResourceDataEntry = 0LL;
  v5 = 1;
  v35 = pcbFileMUIInfo;
  v6 = 0;
  Resource = 0LL;
  v10 = 72;
  RtlSetLastWin32Error(0);
  if ( !pcwszFilePath )
    goto LABEL_11;
  if ( !pcbFileMUIInfo )
    goto LABEL_11;
  v11 = *pcbFileMUIInfo;
  if ( v11 )
  {
    if ( !pFileMUIInfo )
      goto LABEL_11;
  }
  if ( v11 < 0x50 && pFileMUIInfo )
  {
    v5 = 0;
    pFileMUIInfo = 0LL;
    v6 = 122;
  }
  v34 = v11;
  *v35 = 0;
  if ( pFileMUIInfo )
  {
    if ( pFileMUIInfo->dwSize != v11 || (memset_0(&pFileMUIInfo->dwFileType, 0, v11 - 8), !pFileMUIInfo->dwVersion) )
    {
LABEL_11:
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
  }
  else
  {
    v11 = 72;
  }
  if ( !dwFlags )
    LOBYTE(dwFlags) = 3;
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
      if ( (dwFlags & 1) == 0 )
      {
        v6 = RtlNtStatusToDosError(v14);
        goto LABEL_97;
      }
      if ( pFileMUIInfo )
      {
        pFileMUIInfo->dwFileType = 1;
        goto LABEL_98;
      }
      v31 = 80;
LABEL_90:
      *v35 = v31;
      goto LABEL_98;
    }
    if ( LdrAccessResource(BaseAddress, ResourceDataEntry, &Resource, &Size) < 0 || (v15 = (char *)Resource) == 0LL )
    {
      v6 = 0;
      goto LABEL_97;
    }
    if ( *(_DWORD *)Resource != -20054323 )
    {
      v6 = 15102;
LABEL_97:
      v5 = 0;
LABEL_98:
      FreeLibrary((HMODULE)BaseAddress);
      if ( v6 )
        RtlSetLastWin32Error(v6);
      return v5;
    }
    v16 = 4;
    if ( (*((_BYTE *)Resource + 16) & 1) != 0 )
      v16 = 2;
    if ( pFileMUIInfo )
    {
      if ( (dwFlags & 1) != 0 )
        pFileMUIInfo->dwFileType = v16;
      if ( (dwFlags & 2) != 0 )
      {
        *(_OWORD *)pFileMUIInfo->pChecksum = *(_OWORD *)(v15 + 44);
        *(_OWORD *)pFileMUIInfo->pServiceChecksum = *(_OWORD *)(v15 + 28);
      }
    }
    if ( (dwFlags & 4) != 0 )
    {
      if ( v16 == 2 )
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
        if ( (unsigned int)FillBuffer(pFileMUIInfo, v11, &v15[v18]) )
        {
          pFileMUIInfo->dwLanguageNameOffset = 72;
          v10 = v32;
        }
        else
        {
          v11 += v32;
          v10 = v11;
          if ( pFileMUIInfo )
          {
            v6 = 122;
            v5 = 0;
          }
        }
        v15 = (char *)Resource;
      }
    }
    if ( (dwFlags & 8) == 0 )
      goto LABEL_88;
    if ( v16 != 2 )
    {
      v19 = *((_DWORD *)v15 + 24);
      v20 = *((unsigned int *)v15 + 23);
      if ( (unsigned int)v20 + v19 > *((_DWORD *)v15 + 1) && (unsigned int)v20 + v19 >= (unsigned int)v20 )
        goto LABEL_33;
      v21 = v34;
      if ( !v19 )
        goto LABEL_54;
      if ( v11 > v34 )
        goto LABEL_52;
      v22 = (unsigned int)FillBuffer(pFileMUIInfo, v11, &v15[v20]) == 0;
      v15 = (char *)Resource;
      if ( !v22 )
      {
        pFileMUIInfo->dwTypeIDMUIOffset = v10;
        v10 = v32;
        pFileMUIInfo->dwTypeIDMUISize = v19 >> 2;
        goto LABEL_54;
      }
      v11 += v32;
      v10 = v11;
      if ( pFileMUIInfo )
      {
LABEL_52:
        v6 = 122;
        v5 = 0;
      }
LABEL_54:
      v23 = *((_DWORD *)v15 + 22);
      v24 = *((unsigned int *)v15 + 21);
LABEL_55:
      if ( (unsigned int)(v24 + v23) <= *((_DWORD *)v15 + 1) || (int)v24 + v23 < (unsigned int)v24 )
      {
        if ( !v23 )
          goto LABEL_88;
        if ( v11 <= v21 )
        {
          if ( (unsigned int)FillBuffer(pFileMUIInfo, v11, &v15[v24]) )
          {
            pFileMUIInfo->dwTypeNameMUIOffset = v10;
LABEL_88:
            v31 = 80;
            if ( v11 >= 0x50 )
              v31 = v11;
            goto LABEL_90;
          }
          v11 += v32;
          if ( !pFileMUIInfo )
            goto LABEL_88;
        }
        v5 = 0;
        v6 = 122;
        goto LABEL_88;
      }
LABEL_33:
      v6 = 193;
      goto LABEL_97;
    }
    v25 = *((_DWORD *)v15 + 24);
    v26 = *((unsigned int *)v15 + 23);
    if ( (unsigned int)v26 + v25 > *((_DWORD *)v15 + 1) && (unsigned int)v26 + v25 >= (unsigned int)v26 )
      goto LABEL_33;
    v21 = v34;
    if ( v25 )
    {
      if ( v11 > v34 )
        goto LABEL_68;
      v22 = (unsigned int)FillBuffer(pFileMUIInfo, v11, &v15[v26]) == 0;
      v15 = (char *)Resource;
      if ( !v22 )
      {
        pFileMUIInfo->dwTypeIDMainOffset = v10;
        v10 = v32;
        pFileMUIInfo->dwTypeIDMainSize = v25 >> 2;
        goto LABEL_70;
      }
      v11 += v32;
      v10 = v11;
      if ( pFileMUIInfo )
      {
LABEL_68:
        v6 = 122;
        v5 = 0;
      }
    }
LABEL_70:
    v27 = *((_DWORD *)v15 + 22);
    v28 = *((unsigned int *)v15 + 21);
    if ( (unsigned int)(v28 + v27) > *((_DWORD *)v15 + 1) && (int)v28 + v27 >= (unsigned int)v28 )
      goto LABEL_33;
    if ( !v27 )
      goto LABEL_78;
    if ( v11 <= v21 )
    {
      v22 = (unsigned int)FillBuffer(pFileMUIInfo, v11, &v15[v28]) == 0;
      v15 = (char *)Resource;
      if ( !v22 )
      {
        pFileMUIInfo->dwTypeNameMainOffset = v10;
        v10 = v32;
LABEL_78:
        v29 = *((_DWORD *)v15 + 28);
        v30 = *((unsigned int *)v15 + 27);
        if ( (unsigned int)v30 + v29 > *((_DWORD *)v15 + 1) && (unsigned int)v30 + v29 >= (unsigned int)v30 )
          goto LABEL_33;
        if ( !v29 )
          goto LABEL_86;
        if ( v11 > v21 )
          goto LABEL_84;
        v22 = (unsigned int)FillBuffer(pFileMUIInfo, v11, &v15[v30]) == 0;
        v15 = (char *)Resource;
        if ( !v22 )
        {
          pFileMUIInfo->dwTypeIDMUIOffset = v10;
          v10 = v32;
          pFileMUIInfo->dwTypeIDMUISize = v29 >> 2;
          goto LABEL_86;
        }
        v11 += v32;
        v10 = v11;
        if ( pFileMUIInfo )
        {
LABEL_84:
          v6 = 122;
          v5 = 0;
        }
LABEL_86:
        v23 = *((_DWORD *)v15 + 26);
        v24 = *((unsigned int *)v15 + 25);
        goto LABEL_55;
      }
      v11 += v32;
      v10 = v11;
      if ( !pFileMUIInfo )
        goto LABEL_78;
    }
    v6 = 122;
    v5 = 0;
    goto LABEL_78;
  }
  return 0;
}
