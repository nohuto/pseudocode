/*
 * XREFs of NtfsValidateUsnPage @ 0x1C00B6960
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00B8600 (NtfsReadUsnJournal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsValidateUsnPage(unsigned int *a1, __int64 a2, _QWORD *a3, __int64 a4, int *a5, _QWORD *a6)
{
  char v6; // r11
  unsigned __int8 v7; // bl
  unsigned int v8; // r10d
  int *v9; // r9
  __int16 v10; // ax
  __int64 v11; // rdx
  __int16 v12; // ax
  int v14; // eax
  unsigned __int8 v15; // dl
  int v16; // [rsp+0h] [rbp-10h] BYREF

  v6 = 0;
  v7 = 1;
  v8 = 4096;
  if ( a4 < a2 + 4096 )
    v8 = a4 - a2;
  v9 = a5;
  if ( a5 )
  {
    *(_BYTE *)a5 = 0;
  }
  else
  {
    v9 = &v16;
    LOBYTE(v16) = 1;
  }
  *a6 = a2;
  if ( v8 )
  {
    while ( 1 )
    {
      if ( v8 >= 4 && *a1 )
      {
        v10 = *((_WORD *)a1 + 2);
        if ( v10 == 2 )
        {
          if ( v8 < 0x3E )
            return 0;
        }
        else
        {
          if ( v10 != 4 )
            return 0;
          v15 = 0;
          if ( v8 >= 0x50 )
            v15 = v7;
          v7 = v15;
        }
        if ( !v7 )
          return v7;
      }
      else if ( *(_BYTE *)v9 || *a6 != *a3 )
      {
        if ( v8 < 0x3E )
          return v7;
      }
      else if ( v8 < 0x3E )
      {
LABEL_24:
        *(_BYTE *)v9 = 1;
        return v7;
      }
      v11 = *a1;
      if ( !(_DWORD)v11 )
        break;
      if ( (v11 & 7) != 0 || (unsigned int)v11 > v8 )
        return 0;
      v12 = *((_WORD *)a1 + 2);
      if ( v12 == 2 )
      {
        if ( *((_QWORD *)a1 + 3) != *a6 )
          return 0;
      }
      else if ( v12 == 4 && *((_QWORD *)a1 + 5) != *a6 )
      {
        return 0;
      }
      v6 = 1;
      if ( !*(_BYTE *)v9 && *a6 == *a3 )
        *(_BYTE *)v9 = 1;
      *a6 += v11;
      a1 = (unsigned int *)((char *)a1 + v11);
      v8 -= v11;
      if ( !v8 )
        return v7;
    }
    if ( v6 )
    {
      v14 = 62;
      while ( !*(_BYTE *)a1 )
      {
        a1 = (unsigned int *)((char *)a1 + 1);
        if ( !--v14 )
        {
          if ( !*(_BYTE *)v9 && *a6 == *a3 )
            goto LABEL_24;
          return v7;
        }
      }
    }
    return 0;
  }
  return v7;
}
