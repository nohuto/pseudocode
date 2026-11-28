/*
 * XREFs of RegQueryMultipleValuesA @ 0x1800CA020
 * Callers:
 *     <none>
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x18008443C (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     LocalBaseRegQueryMultipleValues @ 0x1800EA630 (LocalBaseRegQueryMultipleValues.c)
 *     LocalBaseRegQueryMultipleValues2 @ 0x1800EA660 (LocalBaseRegQueryMultipleValues2.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesA(
        HKEY hKey,
        PVALENTA val_list,
        DWORD num_vals,
        LPSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rdi
  DWORD *v6; // r15
  _UNICODE_STRING *v7; // r12
  char *v8; // r14
  LSTATUS v9; // ebx
  DWORD *Heap; // rax
  _UNICODE_STRING *v11; // rax
  unsigned int v12; // ebx
  DWORD *v13; // r13
  _UNICODE_STRING *v14; // rsi
  PCSZ *p_ve_valuename; // r12
  int inited; // eax
  LPDWORD v17; // r13
  DWORD v18; // eax
  unsigned int v19; // r12d
  size_t v20; // rsi
  unsigned int v21; // r10d
  unsigned int *v22; // r8
  __int64 v23; // r11
  char *v24; // rax
  __int64 v25; // r9
  char *v26; // rcx
  unsigned int v27; // edx
  char *v28; // rcx
  unsigned int v29; // ecx
  DWORD *v30; // rcx
  DWORD *v31; // rdx
  __int64 v32; // r8
  char *v33; // r9
  ULONG *v34; // r12
  DWORD *p_ve_type; // rcx
  unsigned __int64 v36; // rdx
  ULONG v37; // edx
  CHAR *v38; // r10
  int v39; // esi
  DWORD *v40; // rcx
  ULONG v41; // eax
  unsigned int v42; // ebx
  PWCH *p_Buffer; // rsi
  int v45; // [rsp+30h] [rbp-98h]
  char v46; // [rsp+34h] [rbp-94h]
  size_t Size; // [rsp+38h] [rbp-90h] BYREF
  unsigned int v48; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING *v49; // [rsp+48h] [rbp-80h]
  unsigned int v50; // [rsp+50h] [rbp-78h] BYREF
  DWORD *v51; // [rsp+58h] [rbp-70h]
  char *v52; // [rsp+60h] [rbp-68h]
  ULONG ResultSize; // [rsp+68h] [rbp-60h] BYREF
  __int64 v54; // [rsp+70h] [rbp-58h] BYREF
  HKEY v55; // [rsp+78h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+80h] [rbp-48h] BYREF
  HKEY v57; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTA v58; // [rsp+D8h] [rbp+10h]
  DWORD v59; // [rsp+E0h] [rbp+18h]
  void *v60; // [rsp+E8h] [rbp+20h]

  v60 = lpValueBuf;
  v59 = num_vals;
  v58 = val_list;
  v57 = hKey;
  v5 = num_vals;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v50 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v57, &v55, (PVOID *)&v54);
  v45 = v9;
  if ( v9 )
    goto LABEL_74;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  Heap = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v6 = Heap;
  v51 = Heap;
  if ( !Heap )
    goto LABEL_3;
  memset_0(Heap, 0, 24 * v5);
  v11 = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5);
  v7 = v11;
  v49 = v11;
  if ( !v11 )
    goto LABEL_3;
  memset_0(v11, 0, 16 * v5);
  v12 = 0;
  if ( (_DWORD)v5 )
  {
    v13 = v6;
    v14 = v7;
    p_ve_valuename = (PCSZ *)&v58->ve_valuename;
    while ( 1 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, *p_ve_valuename);
      if ( inited < 0 )
        break;
      inited = RtlAnsiStringToUnicodeString(&v49[v12], &DestinationString, 1u);
      if ( inited < 0 )
        break;
      v14->Length += 2;
      *(_QWORD *)v13 = &v49[v12++];
      p_ve_valuename += 4;
      ++v14;
      v13 += 6;
      if ( v12 >= (unsigned int)v5 )
      {
        v7 = v49;
        goto LABEL_13;
      }
    }
LABEL_12:
    v9 = RtlNtStatusToDosError(inited);
    v45 = v9;
    goto LABEL_73;
  }
LABEL_13:
  v17 = ldwTotsize;
  if ( ldwTotsize && (v18 = *ldwTotsize) != 0 )
  {
    LODWORD(Size) = 2 * v18;
    v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18);
    v52 = v8;
    if ( !v8 )
    {
LABEL_3:
      v9 = 14;
      v45 = 14;
      goto LABEL_74;
    }
  }
  else
  {
    LODWORD(Size) = 0;
  }
  v19 = Size;
  v48 = Size;
  if ( ((unsigned __int8)v57 & 1) == 0 )
  {
    v9 = LocalBaseRegQueryMultipleValues2(v57, v6, (unsigned int)v5, v8, &Size, &v50);
    v45 = v9;
    LODWORD(v20) = v50;
    LODWORD(Size) = v50;
    goto LABEL_56;
  }
  if ( IsRemoteRegQueryMultipleValues2WrapperPresent() )
    IsRemoteRegQueryMultipleValues2WrapperPresent();
  v9 = RemoteRegQueryMultipleValues2Wrapper(
         (unsigned __int64)v57 & 0xFFFFFFFFFFFFFFFEuLL,
         v6,
         (unsigned int)v5,
         v8,
         &Size,
         &v50);
  v45 = v9;
  LODWORD(v20) = v50;
  LODWORD(Size) = v50;
  if ( (!v9 || v9 == 234) && v50 > 0x7FFF0000 )
    goto LABEL_25;
  if ( v9 )
    goto LABEL_70;
  v48 = 0;
  if ( !IsBaseRegCloseKeyPresent()
    || (unsigned int)BaseRegGetVersion((unsigned __int64)v57 & 0xFFFFFFFFFFFFFFFEuLL, &v48)
    || (v46 = 1, v48 - 5 <= 5) )
  {
    v46 = 0;
  }
  v20 = (unsigned int)Size;
  if ( (unsigned int)Size > v19 )
  {
LABEL_25:
    v9 = 13;
    v45 = 13;
LABEL_73:
    v7 = v49;
    goto LABEL_74;
  }
  v48 = 0;
  v21 = 0;
  if ( (_DWORD)v5 )
  {
    v22 = v6 + 2;
    do
    {
      v23 = v22[1];
      v24 = (char *)v60 + v23;
      v25 = *v22;
      v26 = (char *)v60 + v23 + v25;
      v27 = v25 + v48;
      if ( (unsigned int)v25 + v48 < v48 )
        goto LABEL_25;
      v48 += v25;
      if ( v27 > (unsigned int)Size || v24 > v26 || v24 < v60 || v26 < v60 || v26 > (char *)v60 + (unsigned int)Size )
        goto LABEL_25;
      if ( !v46 )
      {
        v28 = &v8[v23 + v25];
        if ( &v8[v23] > v28 || &v8[v23] < v8 || v28 < v8 || v28 > &v8[(unsigned int)Size] )
          goto LABEL_25;
        v29 = v22[2];
        if ( (v29 - 1 <= 1 || v29 == 7) && (v25 & 1) != 0 )
          goto LABEL_25;
      }
      ++v21;
      v22 += 6;
    }
    while ( v21 < (unsigned int)v5 );
  }
  if ( !v46 )
  {
LABEL_56:
    if ( !v9 )
    {
      LODWORD(v20) = 0;
      v48 = 0;
      if ( (_DWORD)v5 )
      {
        v34 = v6 + 2;
        p_ve_type = &v58->ve_type;
        v51 = &v58->ve_type;
        while ( v17 )
        {
          if ( (unsigned int)v20 > *v17 )
            break;
          v36 = (unsigned int)v20 + ((unsigned __int64)*v34 >> 1);
          if ( v36 < (unsigned int)v20 || v36 > *v17 )
            break;
          *(p_ve_type - 4) = *v34;
          v37 = v34[2];
          *p_ve_type = v37;
          v38 = (char *)v60 + (unsigned int)v20;
          *((_QWORD *)p_ve_type - 1) = v38;
          if ( v37 - 1 <= 1 || v37 == 7 )
          {
            inited = RtlUnicodeToMultiByteN(v38, *v34 >> 1, &ResultSize, (PCWCH)&v8[v34[1]], *v34);
            if ( inited < 0 )
              goto LABEL_12;
            v41 = ResultSize;
            v40 = v51;
            *(v51 - 4) = ResultSize;
            v39 = v41 + v20;
          }
          else
          {
            memcpy_0(v38, &v8[v34[1]], *v34);
            v39 = *v34 + v20;
            v40 = v51;
          }
          LODWORD(v20) = (v39 + 3) & 0xFFFFFFFC;
          ++v48;
          v34 += 6;
          p_ve_type = v40 + 8;
          v51 = p_ve_type;
          if ( v48 >= (unsigned int)v5 )
            goto LABEL_54;
        }
        goto LABEL_25;
      }
      goto LABEL_54;
    }
LABEL_70:
    if ( v9 == 234 && v17 )
      *v17 = v20;
    goto LABEL_73;
  }
  if ( (_DWORD)v5 )
  {
    v30 = &v58->ve_type;
    v31 = v6 + 4;
    v32 = (unsigned int)v5;
    v33 = (char *)v60;
    do
    {
      *(v30 - 4) = *(v31 - 2);
      *v30 = *v31;
      *((_QWORD *)v30 - 1) = &v33[*(v31 - 1)];
      v31 += 6;
      v30 += 8;
      --v32;
    }
    while ( v32 );
  }
  memcpy_0(v60, v8, v20);
LABEL_54:
  v7 = v49;
  if ( v17 )
    *v17 = v20;
LABEL_74:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v45;
  }
  if ( v7 )
  {
    v42 = 0;
    if ( (_DWORD)v5 )
    {
      p_Buffer = &v7->Buffer;
      do
      {
        if ( *p_Buffer )
          RtlFreeUnicodeString(&v7[v42]);
        ++v42;
        p_Buffer += 2;
      }
      while ( v42 < (unsigned int)v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v45;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v9 = v45;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v55, v54);
  return v9;
}
