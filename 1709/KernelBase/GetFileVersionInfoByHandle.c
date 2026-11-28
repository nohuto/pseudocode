/*
 * XREFs of GetFileVersionInfoByHandle @ 0x180021AB0
 * Callers:
 *     <none>
 * Callees:
 *     _ExtractVersionResource16WByHandle @ 0x1800083A8 (_ExtractVersionResource16WByHandle.c)
 *     CreateFileMappingNumaW @ 0x180013180 (CreateFileMappingNumaW.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     MapViewOfFileExNuma @ 0x180021DC0 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x180021F10 (UnmapViewOfFile2.c)
 *     MergeLNFixedVerInfo @ 0x180024DDC (MergeLNFixedVerInfo.c)
 *     FindVersionResourceSafe @ 0x180026D80 (FindVersionResourceSafe.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     LocalAlloc @ 0x180047080 (LocalAlloc.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     FilterCorruptedModuleException @ 0x1800ACAB8 (FilterCorruptedModuleException.c)
 */

__int64 __fastcall GetFileVersionInfoByHandle(char a1, void *a2, _QWORD *a3, unsigned int *a4)
{
  char v6; // al
  DWORD LastError; // esi
  void *v8; // r15
  void *v9; // r12
  __int64 v10; // r14
  HANDLE FileMappingNumaW; // rax
  unsigned __int64 v12; // rax
  unsigned __int16 *VersionResourceSafe; // rax
  _DWORD *v14; // rdi
  unsigned int v15; // eax
  unsigned int v16; // eax
  HLOCAL v17; // r9
  unsigned int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // edi
  int v21; // esi
  unsigned int v23; // eax
  unsigned __int16 *v24; // rsi
  unsigned int v25; // edx
  unsigned int v26; // edi
  HLOCAL v27; // rax
  int v28; // [rsp+40h] [rbp-68h]
  unsigned int v29; // [rsp+44h] [rbp-64h] BYREF
  int v30; // [rsp+48h] [rbp-60h]
  void *Src; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-50h]
  HANDLE v33; // [rsp+60h] [rbp-48h]
  unsigned __int64 v34; // [rsp+68h] [rbp-40h]
  __int64 v35; // [rsp+70h] [rbp-38h]

  v6 = a1;
  LastError = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !a4 || !a3 )
  {
    LastError = 87;
    goto LABEL_45;
  }
  FileMappingNumaW = CreateFileMappingNumaW(a2, 0LL, 0x11000002u, 0, 0, 0LL, 0xFFFFFFFF);
  v8 = FileMappingNumaW;
  v33 = FileMappingNumaW;
  if ( FileMappingNumaW )
  {
    v12 = (unsigned __int64)MapViewOfFileExNuma(FileMappingNumaW, 4u, 0, 0, 0LL, 0LL, 0xFFFFFFFF);
    v9 = (void *)v12;
    v34 = v12;
    if ( v12 )
    {
      v10 = v12 | 2;
      v35 = v12 | 2;
      v29 = 0;
      v32 = 0LL;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(a1 & 1, v12 | 2, &v29);
      v14 = VersionResourceSafe;
      v32 = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( v29 >= 0x5C
          && (v15 = *VersionResourceSafe, v15 <= v29)
          && (unsigned __int16)v15 <= 0x8000u
          && v14[10] == -17890115 )
        {
          LODWORD(Src) = (v15 + 3) & 0xFFFFFFFC;
          v29 = (unsigned int)Src;
          v16 = 2 * (_DWORD)Src + 4;
          *a4 = v16;
          v17 = LocalAlloc(0x40u, v16);
          *a3 = v17;
          if ( v17 )
          {
            v18 = (unsigned int)Src;
            if ( *(unsigned __int16 *)v14 < (unsigned int)Src )
              v18 = *(unsigned __int16 *)v14;
            LODWORD(Src) = v18;
            v29 = v18;
            memcpy_0(v17, v14, v18);
            v19 = ((_DWORD)Src + 3) & 0xFFFFFFFC;
            v29 = ((_DWORD)Src + 3) & 0xFFFFFFFC;
            *(_DWORD *)(v19 + *a3) = 1479689542;
            *(_WORD *)*a3 = v19;
            if ( (a1 & 3) == 3 )
              MergeLNFixedVerInfo(v10, *a3);
            v20 = 1;
            v30 = 1;
            goto LABEL_21;
          }
          v21 = 8;
        }
        else
        {
          v21 = 13;
        }
        v28 = v21;
      }
      else
      {
        v28 = 1813;
      }
      v20 = 0;
      v30 = 0;
      LastError = v28;
LABEL_21:
      v6 = a1;
      goto LABEL_22;
    }
    LastError = GetLastError();
    goto LABEL_33;
  }
  Src = 0LL;
  LastError = GetLastError();
  if ( LastError == 2 )
  {
LABEL_33:
    v6 = a1;
LABEL_45:
    v20 = 0;
    goto LABEL_22;
  }
  v23 = ExtractVersionResource16WByHandle(a2, &Src);
  if ( !v23 )
  {
    LastError = 1812;
    goto LABEL_33;
  }
  if ( v23 < 0x48
    || (v24 = (unsigned __int16 *)Src, v25 = *(unsigned __int16 *)Src, v25 > v23)
    || (unsigned __int16)v25 > 0x8000u )
  {
    LastError = 13;
    LocalFree(Src);
    goto LABEL_33;
  }
  v26 = (v23 + 3) & 0xFFFFFFFC;
  *a4 = 3 * v26;
  v27 = LocalAlloc(0x40u, 3 * v26);
  *a3 = v27;
  if ( v27 )
  {
    if ( *v24 < v26 )
      v26 = *v24;
    memcpy_0(v27, v24, v26);
    *(_WORD *)*a3 = v26;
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
    LdrResRelease(v10, 0LL, 8 * (v6 & 1u) + 4352);
    UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, 0);
  }
  if ( v8 )
    CloseHandle(v8);
  if ( !v20 )
    SetLastError_0(LastError);
  return v20;
}
