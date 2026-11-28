/*
 * XREFs of DoFormatNumber @ 0x18000E8B0
 * Callers:
 *     GetNumberFormatWorker @ 0x18000E764 (GetNumberFormatWorker.c)
 * Callees:
 *     GetNumberString @ 0x18000E9C8 (GetNumberString.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatNumber(__int64 a1, int a2, _WORD *a3, __int64 a4, char **a5, int a6, int *a7, int a8)
{
  int v8; // edi
  int v11; // r10d
  char *v13; // rsi
  bool v14; // zf
  int v15; // r15d
  int NumberString; // eax
  char *v17; // r14
  char *v18; // rbx
  char **v19; // rax
  int v21; // ecx
  unsigned __int16 *v22; // rsi
  int v23; // edx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  __int16 v27; // ax
  signed __int64 v28; // rsi
  __int16 v29; // ax
  signed __int64 v30; // rcx
  int v31; // [rsp+40h] [rbp-108h] BYREF
  __int64 v32; // [rsp+48h] [rbp-100h] BYREF
  char **v33; // [rsp+50h] [rbp-F8h]
  _BYTE v34[160]; // [rsp+60h] [rbp-E8h] BYREF

  v8 = 0;
  v33 = a5;
  v11 = (int)a3;
  v31 = 0;
  v13 = 0LL;
  if ( a6 >= 11 )
  {
    v14 = *a3 == 45;
    v32 = (__int64)(*a5 + 22);
    if ( v14 )
    {
      v15 = 1;
      v11 = (_DWORD)a3 + 2;
    }
    else
    {
      v15 = 0;
    }
    NumberString = GetNumberString(a6 - 11, v11, a4, (unsigned int)&v32, a6 - 11, (__int64)&v31, (__int64)a7, a8);
    if ( NumberString )
    {
      v17 = (char *)v32;
      v18 = (char *)(v32 + 2LL * (NumberString - 1));
      if ( v31 || !v15 )
        goto LABEL_7;
      if ( *(_DWORD *)(a4 + 32) )
      {
        if ( a2 && (unsigned int)GetUserOverrideString(a1, 0, 464, (unsigned int)v34, 80LL, 0) )
          v22 = (unsigned __int16 *)v34;
        else
          v22 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 72LL));
        v23 = *v22;
        v13 = (char *)(v22 + 1);
      }
      else
      {
        v23 = v31;
      }
      v24 = *(_DWORD *)(a4 + 32);
      if ( !v24 )
      {
        v17 -= 2;
        *(_WORD *)v17 = 40;
        *(_WORD *)v18 = 41;
        v18 += 2;
LABEL_7:
        v19 = v33;
        *(_WORD *)v18 = 0;
        *v19 = v17;
        return ((v18 - v17) >> 1) + 1;
      }
      v25 = v24 - 2;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( !v26 )
          goto LABEL_27;
        if ( v26 == 1 )
        {
          *(_WORD *)v18 = 32;
          v18 += 2;
LABEL_27:
          v27 = *(_WORD *)v13;
          if ( *(_WORD *)v13 )
          {
            v28 = v13 - v18;
            do
            {
              *(_WORD *)v18 = v27;
              v18 += 2;
              v27 = *(_WORD *)&v18[v28];
            }
            while ( v27 );
          }
          goto LABEL_7;
        }
      }
      else
      {
        v17 -= 2;
        *(_WORD *)v17 = 32;
      }
      v17 -= 2 * v23;
      v29 = *(_WORD *)v13;
      if ( *(_WORD *)v13 )
      {
        v30 = v17 - v13;
        do
        {
          *(_WORD *)&v13[v30] = v29;
          v13 += 2;
          v29 = *(_WORD *)v13;
        }
        while ( *(_WORD *)v13 );
      }
      goto LABEL_7;
    }
    v21 = *a7;
    if ( *a7 > 0 )
    {
      if ( v21 + 11 > v21 )
        v8 = v21 + 11;
      *a7 = v8;
    }
  }
  return 0LL;
}
