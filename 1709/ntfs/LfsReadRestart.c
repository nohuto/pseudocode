/*
 * XREFs of LfsReadRestart @ 0x1C012F108
 * Callers:
 *     LfsRestartLogFile @ 0x1C012C65C (LfsRestartLogFile.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C012F46C (LfsPinOrMapData.c)
 *     LfsIsClientAreaValid @ 0x1C012F998 (LfsIsClientAreaValid.c)
 *     LfsIsRestartAreaValid @ 0x1C012FA34 (LfsIsRestartAreaValid.c)
 *     LfsIsRestartPageHeaderValid @ 0x1C012FB24 (LfsIsRestartPageHeaderValid.c)
 */

char LfsReadRestart(int a1, __int64 a2, char a3, __int64 *a4, _QWORD *a5, PVOID *a6, _BYTE *a7, _BYTE *a8, ...)
{
  __int64 v8; // r9
  int v9; // r14d
  char *v10; // rsi
  PVOID v11; // rcx
  char v12; // r15
  _BYTE *v13; // r12
  _BYTE *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  _DWORD *v18; // rdx
  int v19; // r14d
  __int64 v20; // rdx
  _DWORD *v21; // rbx
  int v22; // ebx
  int v23; // r9d
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v29; // [rsp+58h] [rbp-50h] BYREF
  __int64 v30; // [rsp+60h] [rbp-48h]
  char *v31; // [rsp+68h] [rbp-40h]
  int v35; // [rsp+E8h] [rbp+40h]
  _BYTE *v36; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  _BYTE *v38; // [rsp+F8h] [rbp+50h]
  bool *v39; // [rsp+100h] [rbp+58h]
  _BYTE *v40; // [rsp+108h] [rbp+60h]
  _QWORD *v41; // [rsp+110h] [rbp+68h]
  __int64 v42; // [rsp+118h] [rbp+70h]
  va_list va1; // [rsp+120h] [rbp+78h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v36 = va_arg(va1, _BYTE *);
  v38 = va_arg(va1, _BYTE *);
  v39 = va_arg(va1, bool *);
  v40 = va_arg(va1, _BYTE *);
  v41 = va_arg(va1, _QWORD *);
  v42 = va_arg(va1, _QWORD);
  v8 = a2;
  v9 = a1;
  v10 = 0LL;
  v11 = 0LL;
  Bcb = 0LL;
  v12 = 0;
  v13 = v36;
  *v36 = 1;
  *a8 = 0;
  *a7 = 0;
  v15 = v38;
  *v38 = 0;
  *v39 = 0;
  *v40 = 0;
  v16 = -(__int64)(a3 == 0) & 0x200;
  v30 = v16;
  v35 = a3 != 0 ? 0x200 : 0;
  while ( 1 )
  {
    v17 = v8;
    if ( v8 >= 0x10000 )
      v17 = 0x10000LL;
    if ( v16 >= v17 )
      goto LABEL_32;
    if ( v11 )
    {
      CcUnpinData(v11);
      Bcb = 0LL;
    }
    LOBYTE(v8) = 1;
    if ( (int)LfsPinOrMapData(v9, v16, 512, v8, 1, 1, (__int64)va, (__int64)&v29, (__int64)&Bcb, v42) >= 0 )
      break;
LABEL_11:
    v30 = 2 * v16;
    LODWORD(v30) = v35 + 2 * v16;
    v35 = 0;
    v11 = Bcb;
    v16 = v30;
    v8 = a2;
  }
  v18 = v29;
  v19 = *v29;
  if ( *v29 != 1146241874 )
  {
    if ( v19 == -1 )
    {
LABEL_10:
      v9 = a1;
      goto LABEL_11;
    }
    if ( v19 != 1381258066 && v19 != 1145784387 )
    {
      *v13 = 0;
      goto LABEL_10;
    }
    *v13 = 0;
    *a4 = v16;
    if ( (unsigned __int8)LfsIsRestartPageHeaderValid(v16, v18, v15, v40) )
    {
      LOBYTE(v20) = *v15;
      v21 = v29;
      if ( (unsigned __int8)LfsIsRestartAreaValid(v29, v20) )
      {
        v10 = (char *)v21 + *((unsigned __int16 *)v21 + 12);
        v31 = v10;
        if ( !*v40 && v19 == 1381258066 && *((_WORD *)v10 + 6) != 0xFFFF )
        {
          v22 = v21[4];
          CcUnpinData(Bcb);
          Bcb = 0LL;
          LOBYTE(v23) = 1;
          if ( (int)LfsPinOrMapData(a1, v16, v22, v23, 1, 1, (__int64)va, (__int64)&v29, (__int64)&Bcb, v42) >= 0 )
          {
            LOBYTE(v25) = (_BYTE)v36;
            LOBYTE(v24) = *v38;
            v21 = v29;
            if ( (unsigned __int8)LfsIsClientAreaValid(v29, v24, v25) )
            {
              *a8 = 1;
              v10 = (char *)v21 + *((unsigned __int16 *)v21 + 12);
              v31 = v10;
            }
            goto LABEL_23;
          }
          goto LABEL_29;
        }
        *a8 = 1;
      }
LABEL_23:
      if ( v19 == 1145784387 )
      {
        *v39 = 0;
        *a7 = 1;
        v26 = *((_QWORD *)v21 + 1);
        goto LABEL_26;
      }
      if ( *a8 )
      {
        *v39 = (v10[14] & 2) != 0;
        v26 = *(_QWORD *)v10;
LABEL_26:
        *v41 = v26;
        v12 = 1;
        *a6 = Bcb;
        *a5 = v21;
        v11 = 0LL;
        Bcb = 0LL;
        goto LABEL_32;
      }
      v15 = v38;
      goto LABEL_10;
    }
LABEL_29:
    v21 = v29;
    goto LABEL_23;
  }
  *v13 = 0;
  v11 = Bcb;
LABEL_32:
  if ( v11 )
    CcUnpinData(v11);
  return v12;
}
