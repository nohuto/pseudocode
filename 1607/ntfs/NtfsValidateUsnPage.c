/*
 * XREFs of NtfsValidateUsnPage @ 0x1C00B16B0
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00B2720 (NtfsReadUsnJournal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

__int64 __fastcall NtfsValidateUsnPage(unsigned int *a1, __int64 a2, _QWORD *a3, __int64 a4, char *a5, _QWORD *a6)
{
  char v7; // cl
  unsigned __int8 v9; // r12
  unsigned int v10; // edi
  char *v11; // r15
  bool v12; // zf
  __int16 v13; // ax
  __int64 v15; // rsi
  __int16 v16; // cx
  int v17; // eax
  char v18; // [rsp+10h] [rbp-10h] BYREF

  v7 = 0;
  v9 = 1;
  v10 = 4096;
  if ( a4 < a2 + 4096 )
    v10 = a4 - a2;
  v11 = a5;
  if ( a5 )
  {
    *a5 = 0;
  }
  else
  {
    v11 = &v18;
    v18 = 1;
  }
  v12 = v10 == 0;
  *a6 = a2;
  while ( !v12 )
  {
    if ( v10 >= 4 && *a1 )
    {
      v13 = *((_WORD *)a1 + 2);
      if ( v13 == 2 )
      {
        if ( v10 < 0x3E )
          return 0;
      }
      else if ( v13 != 4 || v10 < 0x50 )
      {
        return 0;
      }
    }
    else if ( *v11 || *a6 != *a3 )
    {
      if ( v10 < 0x3E )
        return v9;
    }
    else if ( v10 < 0x3E )
    {
LABEL_43:
      *v11 = 1;
      return v9;
    }
    v15 = *a1;
    if ( !(_DWORD)v15 )
    {
      if ( v7 )
      {
        v17 = 62;
        while ( !*(_BYTE *)a1 )
        {
          a1 = (unsigned int *)((char *)a1 + 1);
          if ( !--v17 )
          {
            if ( *v11 || *a6 != *a3 )
              return v9;
            goto LABEL_43;
          }
        }
      }
      return 0;
    }
    if ( (v15 & 7) != 0 )
      return 0;
    if ( (unsigned int)v15 > v10 )
      return 0;
    v16 = *((_WORD *)a1 + 2);
    if ( v16 == 2 && *((_QWORD *)a1 + 3) != *a6 )
      return 0;
    if ( v16 == 4 && *((_QWORD *)a1 + 5) != *a6
      || EvaluateCurrentState((_DWORD **)&g_Feature_1350553914_61358538_FeatureDescriptorDetails)
      && *((_WORD *)a1 + 2) == 2
      && (v15 != ((*((unsigned __int16 *)a1 + 28) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL) || *((_WORD *)a1 + 29) != 60) )
    {
      return 0;
    }
    v7 = 1;
    if ( !*v11 && *a6 == *a3 )
      *v11 = 1;
    a1 = (unsigned int *)((char *)a1 + v15);
    *a6 += v15;
    v10 -= v15;
    v12 = v10 == 0;
  }
  return v9;
}
