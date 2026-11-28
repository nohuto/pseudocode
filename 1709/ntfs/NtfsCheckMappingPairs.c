/*
 * XREFs of NtfsCheckMappingPairs @ 0x1C0009B70
 * Callers:
 *     NtfsCheckAttributeRecord @ 0x1C00C00D0 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

char NtfsCheckMappingPairs(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  __int64 v3; // rdi
  _DWORD *v5; // r9
  __int64 v6; // r12
  char *v7; // rdx
  __int64 v8; // r15
  char v9; // al
  char *v10; // rdx
  __int64 v11; // rbp
  int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // rbx
  unsigned int v15; // r14d
  char *v16; // rsi
  __int64 v17; // rax
  char *v18; // rbx
  __int64 v22; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  v3 = *(_QWORD *)(a2 + 16);
  v5 = a3;
  v6 = 0LL;
  v7 = (char *)(a2 + *(unsigned __int16 *)(a2 + 32));
  v8 = 0LL;
  v9 = *v7;
  if ( *v7 )
  {
    while ( 1 )
    {
      v10 = v7 + 1;
      v11 = v3;
      v12 = v9 >> 4;
      v13 = v9 & 0xF;
      v14 = v12 & 0xF;
      if ( v13 > 8 || (unsigned int)v14 > 8 )
        break;
      v22 = 0LL;
      v15 = v14;
      if ( (unsigned __int64)&v10[v13 + 1 + v14] > a2 + (unsigned __int64)*(unsigned int *)(a2 + 4)
        || (v16 = &v10[v13], *(v16 - 1) < 0) )
      {
        *a3 = *(_DWORD *)a2 + 7;
        return 0;
      }
      memmove(va, v10, v13);
      v3 += v22;
      v7 = v16;
      if ( (_DWORD)v14 )
      {
        v17 = 0LL;
        v18 = &v16[v14];
        if ( *(v18 - 1) < 0 )
          v17 = -1LL;
        v22 = v17;
        memmove(va, v16, v15);
        v8 += v22;
        v7 = v18;
        if ( v8 != -1 )
        {
          if ( v3 + v8 - v11 - 1 >= *(_QWORD *)(a1 + 288) )
          {
            *a3 = *(_DWORD *)a2 + 8;
            return 0;
          }
          v6 += v3 - v11;
        }
      }
      v9 = *v7;
      if ( !*v7 )
      {
        v5 = a3;
        goto LABEL_14;
      }
    }
    *a3 = *(_DWORD *)a2 + 6;
    return 0;
  }
  else
  {
LABEL_14:
    if ( v3 == *(_QWORD *)(a2 + 24) + 1LL )
    {
      return 1;
    }
    else
    {
      *v5 = *(_DWORD *)a2 + 9;
      return 0;
    }
  }
}
