/*
 * XREFs of NtfsValidateUsnPage @ 0x1C00B3130
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00B4C60 (NtfsReadUsnJournal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsValidateUsnPage(unsigned int *a1, __int64 a2, _QWORD *a3, __int64 a4, int *a5, _QWORD *a6)
{
  char v6; // r11
  unsigned __int8 v8; // bl
  unsigned int v9; // r10d
  int *v10; // rdi
  __int16 v11; // ax
  __int64 v12; // rdx
  __int16 v13; // r8
  int v15; // eax
  unsigned __int8 v16; // dl
  int v17; // [rsp+0h] [rbp-10h] BYREF

  v6 = 0;
  v8 = 1;
  v9 = 4096;
  if ( a4 < a2 + 4096 )
    v9 = a4 - a2;
  v10 = a5;
  if ( a5 )
  {
    *(_BYTE *)a5 = 0;
  }
  else
  {
    v10 = &v17;
    LOBYTE(v17) = 1;
  }
  *a6 = a2;
  if ( v9 )
  {
    while ( 1 )
    {
      if ( v9 >= 4 && *a1 )
      {
        v11 = *((_WORD *)a1 + 2);
        if ( v11 == 2 )
        {
          if ( v9 < 0x3E )
            return 0;
        }
        else
        {
          if ( v11 != 4 )
            return 0;
          v16 = 0;
          if ( v9 >= 0x50 )
            v16 = v8;
          v8 = v16;
        }
        if ( !v8 )
          return v8;
      }
      else if ( *(_BYTE *)v10 || *a6 != *a3 )
      {
        if ( v9 < 0x3E )
          return v8;
      }
      else if ( v9 < 0x3E )
      {
LABEL_25:
        *(_BYTE *)v10 = 1;
        return v8;
      }
      v12 = *a1;
      if ( !(_DWORD)v12 )
        break;
      if ( (v12 & 7) != 0 )
        return 0;
      if ( (unsigned int)v12 > v9 )
        return 0;
      v13 = *((_WORD *)a1 + 2);
      if ( v13 == 2 && *((_QWORD *)a1 + 3) != *a6 )
        return 0;
      if ( v13 == 4 && *((_QWORD *)a1 + 5) != *a6 )
        return 0;
      v6 = 1;
      if ( !*(_BYTE *)v10 && *a6 == *a3 )
        *(_BYTE *)v10 = 1;
      *a6 += v12;
      a1 = (unsigned int *)((char *)a1 + v12);
      v9 -= v12;
      if ( !v9 )
        return v8;
    }
    if ( v6 )
    {
      v15 = 62;
      while ( !*(_BYTE *)a1 )
      {
        a1 = (unsigned int *)((char *)a1 + 1);
        if ( !--v15 )
        {
          if ( !*(_BYTE *)v10 && *a6 == *a3 )
            goto LABEL_25;
          return v8;
        }
      }
    }
    return 0;
  }
  return v8;
}
