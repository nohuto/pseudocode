/*
 * XREFs of RegQueryMultipleValuesW @ 0x1800CA6D0
 * Callers:
 *     <none>
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     LocalBaseRegQueryMultipleValues @ 0x1800EA630 (LocalBaseRegQueryMultipleValues.c)
 *     LocalBaseRegQueryMultipleValues2 @ 0x1800EA660 (LocalBaseRegQueryMultipleValues2.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesW(
        HKEY hKey,
        PVALENTW val_list,
        DWORD num_vals,
        LPWSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rsi
  PVALENTW v6; // r12
  char *v7; // r15
  void **v8; // r13
  LSTATUS v9; // ebx
  char *Heap; // rax
  void **v11; // rax
  void **v12; // rbx
  __int64 v13; // rax
  size_t v14; // r14
  DWORD v15; // edx
  _QWORD *v16; // r8
  LPDWORD v17; // r14
  unsigned int v18; // r12d
  unsigned __int64 v19; // rbx
  __int64 v20; // r11
  unsigned int v21; // r14d
  unsigned int v22; // r10d
  unsigned int *v23; // r8
  char *v24; // rdx
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned int v27; // eax
  DWORD_PTR *p_ve_valueptr; // rcx
  unsigned int *v29; // rdx
  __int64 v30; // r8
  PVOID *v31; // rbx
  LSTATUS v33; // [rsp+30h] [rbp-88h]
  DWORD v34; // [rsp+34h] [rbp-84h] BYREF
  DWORD v35; // [rsp+38h] [rbp-80h]
  _QWORD *v36; // [rsp+40h] [rbp-78h]
  int v37; // [rsp+48h] [rbp-70h] BYREF
  char *v38; // [rsp+50h] [rbp-68h]
  int v39; // [rsp+58h] [rbp-60h] BYREF
  void **v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+68h] [rbp-50h] BYREF
  HKEY v42; // [rsp+70h] [rbp-48h] BYREF
  HKEY v43; // [rsp+C0h] [rbp+8h] BYREF
  PVALENTW v44; // [rsp+C8h] [rbp+10h]
  DWORD v45; // [rsp+D0h] [rbp+18h]
  LPWSTR v46; // [rsp+D8h] [rbp+20h]

  v46 = lpValueBuf;
  v45 = num_vals;
  v44 = val_list;
  v43 = hKey;
  v5 = num_vals;
  v6 = val_list;
  v7 = 0LL;
  v8 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v34 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v43, &v42, (PVOID *)&v41);
  v33 = v9;
  if ( v9 )
    goto LABEL_43;
  if ( (unsigned int)v5 > 0xFFFF
    || (Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5), v7 = Heap, (v38 = Heap) == 0LL)
    || (memset_0(Heap, 0, 24 * v5),
        v11 = (void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5),
        v8 = v11,
        (v40 = v11) == 0LL) )
  {
LABEL_3:
    v9 = 14;
LABEL_4:
    v33 = v9;
    goto LABEL_43;
  }
  memset_0(v11, 0, 16 * v5);
  v35 = 0;
  if ( (_DWORD)v5 )
  {
    v36 = v7;
    v12 = v8 + 1;
    do
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v6->ve_valuename[v13] );
      v14 = 2 * v13 + 2;
      *v12 = v14 >= 0xFFFF ? 0LL : RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v13 + 2);
      if ( !*v12 )
        goto LABEL_3;
      *((_WORD *)v12 - 3) = v14;
      *((_WORD *)v12 - 4) = v14;
      memcpy_0(*v12, v6->ve_valuename, v14);
      v15 = v35;
      v16 = v36;
      *v36 = &v8[2 * v35];
      v35 = v15 + 1;
      ++v6;
      v12 += 2;
      v36 = v16 + 3;
    }
    while ( v15 + 1 < (unsigned int)v5 );
  }
  v17 = ldwTotsize;
  if ( !ldwTotsize )
  {
    v39 = 0;
    v17 = (LPDWORD)&v39;
  }
  v36 = v17;
  v18 = *v17;
  v35 = *v17;
  if ( ((unsigned __int8)v43 & 1) != 0 )
  {
    v37 = 0;
    v19 = (unsigned __int64)v43 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( IsBaseRegCloseKeyPresent() && !(unsigned int)BaseRegGetVersion(v19, &v37) && (unsigned int)(v37 - 5) > 5 )
    {
      v9 = 120;
      goto LABEL_4;
    }
    v9 = RemoteRegQueryMultipleValues2Wrapper(v19, v7, (unsigned int)v5, v46, v17, &v34);
    v33 = v9;
    *v17 = v34;
    if ( v9 && v9 != 234 || *v17 <= 0x7FFF0000 )
    {
      if ( v9 )
        goto LABEL_43;
      v20 = *v17;
      if ( (unsigned int)v20 <= v18 )
      {
        v21 = 0;
        v22 = 0;
        if ( !(_DWORD)v5 )
          goto LABEL_39;
        v23 = (unsigned int *)(v7 + 8);
        while ( 1 )
        {
          v24 = (char *)v46 + v23[1];
          v25 = *v23;
          v26 = (unsigned __int64)&v24[v25];
          v27 = v21 + v25;
          if ( v27 < v21 )
            break;
          v21 = v27;
          if ( v27 > (unsigned int)v20
            || (unsigned __int64)v24 > v26
            || v24 < (char *)v46
            || v26 < (unsigned __int64)v46
            || v26 > (unsigned __int64)v46 + v20 )
          {
            break;
          }
          ++v22;
          v23 += 6;
          if ( v22 >= (unsigned int)v5 )
            goto LABEL_39;
        }
      }
    }
    v9 = 13;
    goto LABEL_4;
  }
  v9 = LocalBaseRegQueryMultipleValues2(v43, v7, (unsigned int)v5, v46, v17, &v34);
  v33 = v9;
  *v17 = v34;
LABEL_39:
  if ( !v9 && (_DWORD)v5 )
  {
    p_ve_valueptr = &v44->ve_valueptr;
    v29 = (unsigned int *)(v7 + 12);
    v30 = (unsigned int)v5;
    do
    {
      *((_DWORD *)p_ve_valueptr - 2) = *(v29 - 1);
      *p_ve_valueptr = (DWORD_PTR)v46 + *v29;
      *((_DWORD *)p_ve_valueptr + 2) = v29[1];
      v29 += 6;
      p_ve_valueptr += 4;
      --v30;
    }
    while ( v30 );
  }
LABEL_43:
  if ( v8 )
  {
    if ( (_DWORD)v5 )
    {
      v31 = v8 + 1;
      do
      {
        if ( *v31 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v31);
        v31 += 2;
        --v5;
      }
      while ( v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v33;
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v33;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v42, v41);
  return v9;
}
