/*
 * XREFs of GetFileVersionInfoByHandle @ 0x18005C6B0
 * Callers:
 *     <none>
 * Callees:
 *     MergeLNFixedVerInfo @ 0x180025000 (MergeLNFixedVerInfo.c)
 *     FindVersionResourceSafe @ 0x180025198 (FindVersionResourceSafe.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800493C8 (_ExtractVersionResource16WByHandle.c)
 *     CreateFileMappingNumaW @ 0x18005C9F0 (CreateFileMappingNumaW.c)
 *     MapViewOfFileExNuma @ 0x18005CCC0 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18005CE10 (UnmapViewOfFile2.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     FilterCorruptedModuleException @ 0x1800AB294 (FilterCorruptedModuleException.c)
 */

__int64 __fastcall GetFileVersionInfoByHandle(char a1, void *a2, __int64 *a3, _DWORD *a4)
{
  char v6; // al
  DWORD LastError; // esi
  void *v8; // r15
  void *v9; // r12
  __int64 v10; // r14
  HANDLE FileMappingNumaW; // rax
  unsigned __int64 v12; // rax
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned __int16 *v14; // rdi
  unsigned int v15; // r13d
  unsigned int v16; // r13d
  HLOCAL v17; // rax
  unsigned int v18; // edi
  int v19; // esi
  unsigned int v21; // eax
  unsigned __int16 *v22; // rsi
  unsigned int v23; // edx
  unsigned int v24; // edi
  HLOCAL v25; // rax
  int v26; // [rsp+40h] [rbp-68h]
  unsigned int v27; // [rsp+44h] [rbp-64h] BYREF
  int v28; // [rsp+48h] [rbp-60h]
  void *Src; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 *v30; // [rsp+58h] [rbp-50h]
  HANDLE v31; // [rsp+60h] [rbp-48h]
  unsigned __int64 v32; // [rsp+68h] [rbp-40h]
  __int64 v33; // [rsp+70h] [rbp-38h]

  v6 = a1;
  v28 = 1;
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
  v31 = FileMappingNumaW;
  if ( FileMappingNumaW )
  {
    v12 = (unsigned __int64)MapViewOfFileExNuma(FileMappingNumaW, 4u, 0, 0, 0LL, 0LL, 0xFFFFFFFF);
    v9 = (void *)v12;
    v32 = v12;
    if ( v12 )
    {
      v10 = v12 | 2;
      v33 = v12 | 2;
      v27 = 0;
      v30 = 0LL;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(a1 & 1, v12 | 2, &v27);
      v14 = VersionResourceSafe;
      v30 = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( v27 >= 0x5C
          && (v15 = *VersionResourceSafe, v15 <= v27)
          && (unsigned __int16)v15 <= 0x8000u
          && *((_DWORD *)VersionResourceSafe + 10) == -17890115 )
        {
          v16 = (v15 + 3) & 0xFFFFFFFC;
          v27 = v16;
          *a4 = 2 * v16 + 4;
          v17 = LocalAlloc(0x40u, 2 * v16 + 4);
          *a3 = (__int64)v17;
          if ( v17 )
          {
            if ( *v14 < v16 )
              v16 = *v14;
            v27 = v16;
            memcpy_0(v17, v14, v16);
            v27 = (v16 + 3) & 0xFFFFFFFC;
            *(_DWORD *)(v27 + *a3) = 1479689542;
            *(_WORD *)*a3 = (v16 + 3) & 0xFFFC;
            if ( (a1 & 3) == 3 )
              MergeLNFixedVerInfo(v10, *a3);
            v18 = 1;
            v28 = 1;
            goto LABEL_21;
          }
          v19 = 8;
        }
        else
        {
          v19 = 13;
        }
        v26 = v19;
      }
      else
      {
        v26 = 1813;
      }
      v18 = 0;
      v28 = 0;
      LastError = v26;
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
    v18 = 0;
    goto LABEL_22;
  }
  v21 = ExtractVersionResource16WByHandle(a2, &Src);
  if ( !v21 )
  {
    LastError = 1812;
    goto LABEL_33;
  }
  if ( v21 < 0x48
    || (v22 = (unsigned __int16 *)Src, v23 = *(unsigned __int16 *)Src, v23 > v21)
    || (unsigned __int16)v23 > 0x8000u )
  {
    LastError = 13;
    LocalFree(Src);
    goto LABEL_33;
  }
  v24 = (v21 + 3) & 0xFFFFFFFC;
  *a4 = 3 * v24;
  v25 = LocalAlloc(0x40u, 3 * v24);
  *a3 = (__int64)v25;
  if ( v25 )
  {
    if ( *v22 < v24 )
      v24 = *v22;
    memcpy_0(v25, v22, v24);
    *(_WORD *)*a3 = v24;
    LastError = 0;
    v18 = 1;
  }
  else
  {
    LastError = 8;
    v18 = 0;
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
  if ( !v18 )
    SetLastError_0(LastError);
  return v18;
}
