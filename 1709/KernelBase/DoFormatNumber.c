/*
 * XREFs of DoFormatNumber @ 0x18002E854
 * Callers:
 *     GetNumberFormatWorker @ 0x18002E710 (GetNumberFormatWorker.c)
 * Callees:
 *     GetNumberString @ 0x18002E968 (GetNumberString.c)
 *     GetUserOverrideString @ 0x180034EA0 (GetUserOverrideString.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatNumber(__int64 a1, int a2, __int16 *a3, __int64 a4, char **a5, int a6, int *a7, int a8)
{
  int v8; // edi
  char *v12; // rsi
  int v13; // edx
  __int16 v14; // r13
  int NumberString; // eax
  char *v16; // r14
  char *v17; // rbx
  char **v18; // rax
  int v20; // ecx
  unsigned __int16 *v21; // rsi
  int v22; // edx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  __int16 v26; // ax
  signed __int64 v27; // rsi
  __int16 v28; // ax
  signed __int64 v29; // rcx
  int v30; // [rsp+40h] [rbp-108h] BYREF
  __int64 v31; // [rsp+48h] [rbp-100h] BYREF
  char **v32; // [rsp+50h] [rbp-F8h]
  _BYTE v33[160]; // [rsp+60h] [rbp-E8h] BYREF

  v8 = 0;
  v32 = a5;
  v30 = 0;
  v12 = 0LL;
  if ( a6 >= 11 )
  {
    v13 = (_DWORD)a3 + 2;
    v14 = *a3;
    v31 = (__int64)(*a5 + 22);
    if ( v14 != 45 )
      v13 = (int)a3;
    NumberString = GetNumberString(a6 - 11, v13, a4, (unsigned int)&v31, a6 - 11, (__int64)&v30, (__int64)a7, a8);
    if ( NumberString )
    {
      v16 = (char *)v31;
      v17 = (char *)(v31 + 2LL * (NumberString - 1));
      if ( v14 == 45 && !v30 )
      {
        if ( *(_DWORD *)(a4 + 32) )
        {
          if ( a2 && (unsigned int)GetUserOverrideString(a1, 0, 464, (unsigned int)v33, 80LL, 0) )
            v21 = (unsigned __int16 *)v33;
          else
            v21 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 72LL));
          v22 = *v21;
          v12 = (char *)(v21 + 1);
        }
        else
        {
          v22 = v30;
        }
        v23 = *(_DWORD *)(a4 + 32);
        if ( v23 )
        {
          v24 = v23 - 2;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( !v25 )
              goto LABEL_27;
            if ( v25 == 1 )
            {
              *(_WORD *)v17 = 32;
              v17 += 2;
LABEL_27:
              v26 = *(_WORD *)v12;
              if ( *(_WORD *)v12 )
              {
                v27 = v12 - v17;
                do
                {
                  *(_WORD *)v17 = v26;
                  v17 += 2;
                  v26 = *(_WORD *)&v17[v27];
                }
                while ( v26 );
              }
              goto LABEL_6;
            }
          }
          else
          {
            v16 -= 2;
            *(_WORD *)v16 = 32;
          }
          v16 -= 2 * v22;
          v28 = *(_WORD *)v12;
          if ( *(_WORD *)v12 )
          {
            v29 = v16 - v12;
            do
            {
              *(_WORD *)&v12[v29] = v28;
              v12 += 2;
              v28 = *(_WORD *)v12;
            }
            while ( *(_WORD *)v12 );
          }
          goto LABEL_6;
        }
        v16 -= 2;
        *(_WORD *)v16 = 40;
        *(_WORD *)v17 = 41;
        v17 += 2;
      }
LABEL_6:
      v18 = v32;
      *(_WORD *)v17 = 0;
      *v18 = v16;
      return (unsigned int)((v17 - v16) >> 1) + 1;
    }
    v20 = *a7;
    if ( *a7 > 0 )
    {
      if ( v20 + 11 > v20 )
        v8 = v20 + 11;
      *a7 = v8;
    }
  }
  return 0LL;
}
