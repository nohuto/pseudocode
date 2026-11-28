/*
 * XREFs of GetFileVersionInfoByHandle @ 0x180058230
 * Callers:
 *     <none>
 * Callees:
 *     MergeLNFixedVerInfo @ 0x180015C1C (MergeLNFixedVerInfo.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     FindVersionResourceSafe @ 0x180017CD8 (FindVersionResourceSafe.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 *     LocalAlloc @ 0x1800320A0 (LocalAlloc.c)
 *     _ExtractVersionResource16WByHandle @ 0x180045E84 (_ExtractVersionResource16WByHandle.c)
 *     UnmapViewOfFileEx @ 0x180058490 (UnmapViewOfFileEx.c)
 *     MapViewOfFile @ 0x180058540 (MapViewOfFile.c)
 *     CreateFileMappingW @ 0x1800586B0 (CreateFileMappingW.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     FilterCorruptedModuleException @ 0x180099B08 (FilterCorruptedModuleException.c)
 */

__int64 __fastcall GetFileVersionInfoByHandle(char a1, void *a2, __int64 *a3, unsigned int *a4)
{
  char v6; // al
  DWORD LastError; // esi
  void *v8; // r15
  void *v9; // r12
  __int64 v10; // r14
  HANDLE FileMappingW; // rax
  unsigned __int64 v12; // rax
  unsigned __int16 *VersionResourceSafe; // rax
  _DWORD *v14; // rdi
  unsigned int v15; // eax
  unsigned int v16; // ecx
  HLOCAL v17; // r9
  unsigned int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // edi
  int v21; // esi
  __int64 v22; // r8
  unsigned int v24; // eax
  unsigned __int16 *v25; // rsi
  unsigned int v26; // edx
  unsigned int v27; // edi
  HLOCAL v28; // rax
  int v29; // [rsp+30h] [rbp-68h]
  unsigned int v30; // [rsp+34h] [rbp-64h] BYREF
  int v31; // [rsp+38h] [rbp-60h]
  void *Src; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int16 *v33; // [rsp+48h] [rbp-50h]
  HANDLE v34; // [rsp+50h] [rbp-48h]
  unsigned __int64 v35; // [rsp+58h] [rbp-40h]
  __int64 v36; // [rsp+60h] [rbp-38h]

  v6 = a1;
  v31 = 1;
  LastError = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !a4 || !a3 )
  {
    LastError = 87;
    goto LABEL_47;
  }
  FileMappingW = CreateFileMappingW(a2, 0LL, 0x11000002u, 0, 0, 0LL);
  v8 = FileMappingW;
  v34 = FileMappingW;
  if ( FileMappingW )
  {
    v12 = (unsigned __int64)MapViewOfFile(FileMappingW, 4u, 0, 0, 0LL);
    v9 = (void *)v12;
    v35 = v12;
    if ( v12 )
    {
      v10 = v12 | 2;
      v36 = v12 | 2;
      v30 = 0;
      v33 = 0LL;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(a1 & 1, v12 | 2, &v30);
      v14 = VersionResourceSafe;
      v33 = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( v30 >= 0x5C
          && (v15 = *VersionResourceSafe, v15 <= v30)
          && (unsigned __int16)v15 <= 0x8000u
          && v14[10] == -17890115 )
        {
          LODWORD(Src) = (v15 + 3) & 0xFFFFFFFC;
          v30 = (unsigned int)Src;
          v16 = 2 * (_DWORD)Src + 4;
          *a4 = v16;
          v17 = LocalAlloc(0x40u, v16);
          *a3 = (__int64)v17;
          if ( v17 )
          {
            v18 = (unsigned int)Src;
            if ( *(unsigned __int16 *)v14 < (unsigned int)Src )
              v18 = *(unsigned __int16 *)v14;
            LODWORD(Src) = v18;
            v30 = v18;
            memcpy_0(v17, v14, v18);
            v19 = ((_DWORD)Src + 3) & 0xFFFFFFFC;
            v30 = ((_DWORD)Src + 3) & 0xFFFFFFFC;
            *(_DWORD *)(v19 + *a3) = 1479689542;
            *(_WORD *)*a3 = v19;
            if ( (a1 & 3) == 3 )
              MergeLNFixedVerInfo(v10, *a3);
            v20 = 1;
            v31 = 1;
            goto LABEL_21;
          }
          v21 = 8;
        }
        else
        {
          v21 = 13;
        }
        v29 = v21;
      }
      else
      {
        v29 = 1813;
      }
      v20 = 0;
      v31 = 0;
      LastError = v29;
LABEL_21:
      v6 = a1;
      goto LABEL_22;
    }
    LastError = GetLastError();
    goto LABEL_35;
  }
  Src = 0LL;
  LastError = GetLastError();
  if ( LastError == 2 )
  {
LABEL_35:
    v6 = a1;
LABEL_47:
    v20 = 0;
    goto LABEL_22;
  }
  v24 = ExtractVersionResource16WByHandle(a2, &Src);
  if ( !v24 )
  {
    LastError = 1812;
    goto LABEL_35;
  }
  if ( v24 < 0x48
    || (v25 = (unsigned __int16 *)Src, v26 = *(unsigned __int16 *)Src, v26 > v24)
    || (unsigned __int16)v26 > 0x8000u )
  {
    LastError = 13;
    LocalFree(Src);
    goto LABEL_35;
  }
  v27 = (v24 + 3) & 0xFFFFFFFC;
  *a4 = 3 * v27;
  v28 = LocalAlloc(0x40u, 3 * v27);
  *a3 = (__int64)v28;
  if ( v28 )
  {
    if ( *v25 < v27 )
      v27 = *v25;
    memcpy_0(v28, v25, v27);
    *(_WORD *)*a3 = v27;
    LastError = 0;
    v20 = 1;
  }
  else
  {
    LastError = 8;
    v20 = 0;
  }
  LocalFree(Src);
  v6 = a1;
LABEL_22:
  if ( v9 )
  {
    v22 = 4352LL;
    if ( (v6 & 1) != 0 )
      v22 = 4360LL;
    LdrResRelease(v10, 0LL, v22);
    UnmapViewOfFileEx(v9, 0);
  }
  if ( v8 )
    CloseHandle(v8);
  if ( !v20 )
    SetLastError_0(LastError);
  return v20;
}
