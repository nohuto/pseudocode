/*
 * XREFs of IppProcessAncillaryData @ 0x1C007490C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C015F0B0 (IppInspectBuildHeaders.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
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
  unsigned __int64 v14; // r8
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  unsigned int v24; // eax
  __int64 *v25; // r8
  int v26; // r9d
  char *PoolWithTagPriority; // rax
  char *v28; // rsi
  unsigned __int16 v29; // ax
  char *v30; // rax
  char v31; // r8
  char *v32; // rsi
  unsigned __int16 v33; // ax
  __int16 v34; // cx
  _WORD v35[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 v36[6]; // [rsp+34h] [rbp-Ch] BYREF
  char v37; // [rsp+88h] [rbp+48h]

  v37 = a4;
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
    v13 = (v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v14 = v13 + 16;
    if ( v13 >= 0xFFFFFFFFFFFFFFF0uLL )
      return (unsigned int)-1073741811;
    if ( v6 < v14 )
      return (unsigned int)-1073741811;
    v6 -= v14;
    a2 = (_QWORD *)((char *)a2 + v13 + 16);
    if ( *((_DWORD *)v10 + 2) != *(_DWORD *)(a1 + 24) )
      return (unsigned int)-1073741811;
    v15 = *((_DWORD *)v10 + 3) - 1;
    if ( !v15 )
      break;
    v16 = v15 - 2;
    if ( v16 )
    {
      v17 = v16 - 11;
      if ( v17 )
      {
        v18 = v17 - 5;
        if ( !v18 )
          goto LABEL_11;
        v20 = v18 - 2;
        if ( !v20 )
        {
          if ( *(_DWORD *)(v5 + 36) != -1 )
            goto LABEL_11;
          if ( v11 < 4 )
            return (unsigned int)-1073741811;
          v24 = *v12;
          *(_DWORD *)(v5 + 36) = *v12;
          goto LABEL_21;
        }
        v21 = v20 - 11;
        if ( !v21 )
        {
          if ( *(_QWORD *)(v5 + 80) || !v11 )
            goto LABEL_11;
          v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, _WORD *, __int64 *))(a1 + 328))(
                 v12,
                 v11,
                 v35,
                 &a5);
          *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
          if ( v9 < 0 )
            return (unsigned int)v9;
          PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                          (POOL_TYPE)512,
                                          v35[0],
                                          0x676E7049u,
                                          LowPoolPriority);
          v28 = PoolWithTagPriority;
          if ( !PoolWithTagPriority )
            return (unsigned int)-1073741670;
          memmove(PoolWithTagPriority, v12, v35[0]);
          v29 = v35[0];
          *(_QWORD *)(v5 + 80) = v28;
          *(_WORD *)(v5 + 50) = v29;
          if ( (int *)a1 == &Ipv4Global )
          {
            a4 = v37;
            if ( v29 > 3u )
              *(_QWORD *)(v5 + 240) = v28 + 3;
            goto LABEL_11;
          }
          v30 = v28 + 8;
LABEL_42:
          *(_QWORD *)(v5 + 240) = v30;
          goto LABEL_55;
        }
        v22 = v21 - 18;
        if ( !v22 )
        {
          if ( v11 < 4 || (int)*v12 >= 3 )
            return (unsigned int)-1073741811;
          v25 = *(__int64 **)(*(_QWORD *)(v5 + 8) + 8LL);
          if ( v25 )
          {
            v26 = *v12 & 3;
            do
            {
              *((_DWORD *)v25 + 23) = v26 & 0xFFFFFFDF | *((_DWORD *)v25 + 23) & 0xFFFFFFDC | ((v26 & 3) == 0 ? 0x20 : 0);
              v25 = (__int64 *)*v25;
            }
            while ( v25 );
          }
          goto LABEL_55;
        }
        v23 = v22 - 1;
        if ( v23 && v23 != 9 )
          return (unsigned int)-1073741811;
      }
      else
      {
        v31 = *(_BYTE *)(v5 + 89);
        if ( (v31 & 8) == 0 )
        {
          if ( v11 < 4 )
            return (unsigned int)-1073741811;
          *(_BYTE *)(v5 + 88) = *(_BYTE *)(v5 + 88) & 0xFB | (*v12 != 0 ? 4 : 0);
          *(_BYTE *)(v5 + 89) = v31 | 8;
        }
      }
    }
    else if ( *(_DWORD *)(v5 + 40) == 255 )
    {
      if ( v11 < 4 )
        return (unsigned int)-1073741811;
      if ( !a4 )
      {
        v24 = *v12;
        *(_DWORD *)(v5 + 40) = *v12;
LABEL_21:
        if ( v24 > 0xFF )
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
         v36,
         v35,
         &a5);
  *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
  if ( v9 < 0 )
    return (unsigned int)v9;
  v32 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v35[0], 0x676E7049u, LowPoolPriority);
  if ( v32 )
  {
    memmove(v32, v12, v35[0]);
    v33 = v36[0];
    v34 = v35[0];
    *(_QWORD *)(v5 + 72) = v32;
    *(_WORD *)(v5 + 48) = v34;
    if ( v33 )
    {
      v30 = &v32[v33];
      goto LABEL_42;
    }
LABEL_55:
    a4 = v37;
    goto LABEL_11;
  }
  return (unsigned int)-1073741670;
}
