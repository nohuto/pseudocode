/*
 * XREFs of IppProcessAncillaryData @ 0x1C0078F20
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall IppProcessAncillaryData(__int64 a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  int v9; // ebx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned int *v12; // r14
  unsigned __int64 v13; // rax
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // eax
  __int64 *v24; // r8
  int v25; // edx
  char *PoolWithTagPriority; // rax
  char *v27; // rsi
  unsigned __int16 v28; // ax
  char *v29; // rax
  char v30; // cl
  char *v31; // rsi
  unsigned __int16 v32; // ax
  __int16 v33; // cx
  _WORD v34[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 v35[6]; // [rsp+34h] [rbp-Ch] BYREF
  char v36; // [rsp+88h] [rbp+48h]

  v36 = a4;
  v5 = a5;
  v6 = a3;
  v9 = 0;
  if ( (*(_BYTE *)(a5 + 176) & 2) != 0 )
    return 0LL;
  if ( a3 < 0x10 )
    return (unsigned int)v9;
  while ( 1 )
  {
    v10 = a2;
    if ( *a2 < 0x10uLL )
      return (unsigned int)-1073741811;
    v11 = *a2 - 16LL;
    v12 = (unsigned int *)(a2 + 2);
    v13 = (((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v13 < 0x10 )
      return (unsigned int)-1073741811;
    if ( v6 < v13 )
      return (unsigned int)-1073741811;
    a2 = (_QWORD *)((char *)a2 + v13);
    v6 -= v13;
    if ( *((_DWORD *)v10 + 2) != *(_DWORD *)(a1 + 24) )
      return (unsigned int)-1073741811;
    v14 = *((_DWORD *)v10 + 3) - 1;
    if ( !v14 )
      break;
    v15 = v14 - 2;
    if ( v15 )
    {
      v16 = v15 - 11;
      if ( v16 )
      {
        v17 = v16 - 5;
        if ( !v17 )
          goto LABEL_11;
        v19 = v17 - 2;
        if ( !v19 )
        {
          if ( *(_DWORD *)(v5 + 36) != -1 )
            goto LABEL_11;
          if ( v11 < 4 )
            return (unsigned int)-1073741811;
          v23 = *v12;
          *(_DWORD *)(v5 + 36) = *v12;
          goto LABEL_21;
        }
        v20 = v19 - 11;
        if ( !v20 )
        {
          if ( *(_QWORD *)(v5 + 80) || !v11 )
            goto LABEL_11;
          v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, _WORD *, __int64 *))(a1 + 328))(
                 v12,
                 v11,
                 v34,
                 &a5);
          *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
          if ( v9 < 0 )
            return (unsigned int)v9;
          PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                          (POOL_TYPE)512,
                                          v34[0],
                                          0x676E7049u,
                                          LowPoolPriority);
          v27 = PoolWithTagPriority;
          if ( !PoolWithTagPriority )
            return (unsigned int)-1073741670;
          memmove(PoolWithTagPriority, v12, v34[0]);
          v28 = v34[0];
          *(_QWORD *)(v5 + 80) = v27;
          *(_WORD *)(v5 + 50) = v28;
          if ( (int *)a1 == &Ipv4Global )
          {
            a4 = v36;
            if ( v28 > 3u )
              *(_QWORD *)(v5 + 240) = v27 + 3;
            goto LABEL_11;
          }
          v29 = v27 + 8;
LABEL_53:
          *(_QWORD *)(v5 + 240) = v29;
          goto LABEL_54;
        }
        v21 = v20 - 18;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 && v22 != 9 )
            return (unsigned int)-1073741811;
        }
        else
        {
          if ( v11 < 4 || (int)*v12 >= 3 )
            return (unsigned int)-1073741811;
          v24 = *(__int64 **)(*(_QWORD *)(v5 + 8) + 8LL);
          if ( v24 )
          {
            v25 = *v12 & 3;
            do
            {
              *((_DWORD *)v24 + 23) = (v25 | *((_DWORD *)v24 + 23) & 0xFFFFFFFC) ^ ((unsigned __int8)(v25 | *((_BYTE *)v24 + 92) & 0xFC) ^ (unsigned __int8)(32 * ((v25 & 3) == 0))) & 0x20;
              v24 = (__int64 *)*v24;
            }
            while ( v24 );
          }
        }
      }
      else
      {
        v30 = *(_BYTE *)(v5 + 89);
        if ( (v30 & 8) == 0 )
        {
          if ( v11 < 4 )
            return (unsigned int)-1073741811;
          *(_BYTE *)(v5 + 88) ^= (*(_BYTE *)(v5 + 88) ^ (4 * (*v12 != 0))) & 4;
          *(_BYTE *)(v5 + 89) = v30 | 8;
        }
      }
    }
    else if ( *(_DWORD *)(v5 + 40) == 255 )
    {
      if ( v11 < 4 )
        return (unsigned int)-1073741811;
      if ( !a4 )
      {
        v23 = *v12;
        *(_DWORD *)(v5 + 40) = *v12;
LABEL_21:
        if ( v23 > 0xFF )
          return (unsigned int)-1073741811;
      }
    }
LABEL_11:
    if ( v6 < 0x10 )
      return (unsigned int)v9;
  }
  if ( *(_QWORD *)(v5 + 72) || !v11 )
    goto LABEL_11;
  v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, unsigned __int16 *, _WORD *, __int64 *))(a1 + 232))(
         v12,
         v11,
         v35,
         v34,
         &a5);
  *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
  if ( v9 < 0 )
    return (unsigned int)v9;
  v31 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v34[0], 0x676E7049u, LowPoolPriority);
  if ( v31 )
  {
    memmove(v31, v12, v34[0]);
    v32 = v35[0];
    v33 = v34[0];
    *(_QWORD *)(v5 + 72) = v31;
    *(_WORD *)(v5 + 48) = v33;
    if ( v32 )
    {
      v29 = &v31[v32];
      goto LABEL_53;
    }
LABEL_54:
    a4 = v36;
    goto LABEL_11;
  }
  return (unsigned int)-1073741670;
}
