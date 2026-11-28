/*
 * XREFs of LfsReadRestart @ 0x1C012BCE0
 * Callers:
 *     LfsRestartLogFile @ 0x1C012ADDC (LfsRestartLogFile.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0116628 (LfsPinOrMapData.c)
 *     LfsIsClientAreaValid @ 0x1C012C2B4 (LfsIsClientAreaValid.c)
 *     LfsIsRestartAreaValid @ 0x1C012C354 (LfsIsRestartAreaValid.c)
 *     LfsIsRestartPageHeaderValid @ 0x1C012C444 (LfsIsRestartPageHeaderValid.c)
 */

char LfsReadRestart(
        __int64 a1,
        __int64 a2,
        char a3,
        LARGE_INTEGER *a4,
        _QWORD *a5,
        PVOID *a6,
        _BYTE *a7,
        _BYTE *a8,
        ...)
{
  __int64 v8; // r14
  char *v9; // rsi
  PVOID v10; // rcx
  char v11; // r15
  _BYTE *v12; // r12
  _BYTE *v14; // rbx
  LARGE_INTEGER v15; // rdi
  __int64 v16; // rax
  _DWORD *v17; // rdx
  int v18; // r14d
  __int64 v19; // rdx
  _DWORD *v20; // rbx
  ULONG v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v27; // [rsp+58h] [rbp-50h] BYREF
  __int64 v28; // [rsp+60h] [rbp-48h]
  char *v29; // [rsp+68h] [rbp-40h]
  __int64 v31; // [rsp+B8h] [rbp+10h]
  int v33; // [rsp+E8h] [rbp+40h]
  _BYTE *v34; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  _BYTE *v36; // [rsp+F8h] [rbp+50h]
  bool *v37; // [rsp+100h] [rbp+58h]
  _BYTE *v38; // [rsp+108h] [rbp+60h]
  _QWORD *v39; // [rsp+110h] [rbp+68h]
  _DWORD *v40; // [rsp+118h] [rbp+70h]
  va_list va1; // [rsp+120h] [rbp+78h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v34 = va_arg(va1, _BYTE *);
  v36 = va_arg(va1, _BYTE *);
  v37 = va_arg(va1, bool *);
  v38 = va_arg(va1, _BYTE *);
  v39 = va_arg(va1, _QWORD *);
  v40 = va_arg(va1, _DWORD *);
  v31 = a2;
  v8 = a1;
  v9 = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  v11 = 0;
  v12 = v34;
  *v34 = 1;
  *a8 = 0;
  *a7 = 0;
  v14 = v36;
  *v36 = 0;
  *v37 = 0;
  *v38 = 0;
  if ( a3 )
  {
    v15.QuadPart = 0LL;
    v28 = 0LL;
    v33 = 512;
  }
  else
  {
    v15.QuadPart = 512LL;
    v28 = 512LL;
    v33 = 0;
  }
  while ( 1 )
  {
    v16 = a2;
    if ( a2 >= 0x10000 )
      v16 = 0x10000LL;
    if ( v15.QuadPart >= v16 )
      goto LABEL_34;
    if ( v10 )
    {
      CcUnpinData(v10);
      Bcb = 0LL;
    }
    if ( (int)LfsPinOrMapData(v8, v15, 0x200u, 1, 1, 1, (_BYTE **)va, (PVOID *)&v27, &Bcb, v40) >= 0 )
      break;
LABEL_15:
    v28 = 2 * v15.QuadPart;
    LODWORD(v28) = v33 + 2 * v15.LowPart;
    v33 = 0;
    v10 = Bcb;
    v15.QuadPart = v28;
    a2 = v31;
  }
  v17 = v27;
  v18 = *v27;
  if ( *v27 != 1146241874 )
  {
    if ( v18 != 1381258066 )
    {
      if ( v18 == -1 )
      {
LABEL_14:
        v8 = a1;
        goto LABEL_15;
      }
      if ( v18 != 1145784387 )
      {
        *v12 = 0;
        goto LABEL_14;
      }
    }
    *v12 = 0;
    *a4 = v15;
    if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsIsRestartPageHeaderValid)(
                            (LARGE_INTEGER)v15.QuadPart,
                            v17,
                            v14,
                            v38) )
    {
      LOBYTE(v19) = *v14;
      v20 = v27;
      if ( (unsigned __int8)LfsIsRestartAreaValid(v27, v19) )
      {
        v9 = (char *)v20 + *((unsigned __int16 *)v20 + 12);
        v29 = v9;
        if ( !*v38 && v18 == 1381258066 && *((_WORD *)v9 + 6) != 0xFFFF )
        {
          v21 = v20[4];
          CcUnpinData(Bcb);
          Bcb = 0LL;
          if ( (int)LfsPinOrMapData(a1, v15, v21, 1, 1, 1, (_BYTE **)va, (PVOID *)&v27, &Bcb, v40) >= 0 )
          {
            LOBYTE(v23) = (_BYTE)v34;
            LOBYTE(v22) = *v36;
            v20 = v27;
            if ( (unsigned __int8)LfsIsClientAreaValid(v27, v22, v23) )
            {
              *a8 = 1;
              v9 = (char *)v20 + *((unsigned __int16 *)v20 + 12);
              v29 = v9;
            }
            goto LABEL_24;
          }
          goto LABEL_31;
        }
        *a8 = 1;
      }
LABEL_24:
      if ( v18 == 1145784387 )
      {
        *v37 = 0;
        *a7 = 1;
        v24 = *((_QWORD *)v20 + 1);
        goto LABEL_27;
      }
      if ( *a8 )
      {
        *v37 = (v9[14] & 2) != 0;
        v24 = *(_QWORD *)v9;
LABEL_27:
        *v39 = v24;
        v11 = 1;
        *a6 = Bcb;
        *a5 = v20;
        v10 = 0LL;
        Bcb = 0LL;
        goto LABEL_34;
      }
      v14 = v36;
      goto LABEL_14;
    }
LABEL_31:
    v20 = v27;
    goto LABEL_24;
  }
  *v12 = 0;
  v10 = Bcb;
LABEL_34:
  if ( v10 )
    CcUnpinData(v10);
  return v11;
}
