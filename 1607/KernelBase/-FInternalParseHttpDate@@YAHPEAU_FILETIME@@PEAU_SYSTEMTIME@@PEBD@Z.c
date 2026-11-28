/*
 * XREFs of ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800033C0
 * Callers:
 *     InternetTimeToSystemTimeA @ 0x180003380 (InternetTimeToSystemTimeA.c)
 * Callees:
 *     ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800035B0 (-MapDayMonthToDword@@YAKPEBD@Z.c)
 *     FileTimeToSystemTime @ 0x180015AD0 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x180019AF0 (SystemTimeToFileTime.c)
 *     GetSystemTime @ 0x180058970 (GetSystemTime.c)
 *     LocalFileTimeToFileTime @ 0x18006F7E0 (LocalFileTimeToFileTime.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall FInternalParseHttpDate(struct _FILETIME *a1, struct _SYSTEMTIME *a2, char *a3)
{
  int v3; // r12d
  int v6; // r14d
  int v7; // r13d
  int v8; // r15d
  unsigned int v9; // edi
  char v10; // dl
  int v11; // r11d
  unsigned int v12; // r10d
  _SYSTEMTIME *p_SystemTime; // r9
  struct _SYSTEMTIME *v14; // rbx
  int v15; // esi
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // eax
  char v21; // al
  WORD v22; // ax
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct _FILETIME FileTime; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v27[16]; // [rsp+28h] [rbp-38h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-28h] BYREF
  WORD v29; // [rsp+48h] [rbp-18h]
  WORD v30; // [rsp+4Ch] [rbp-14h]
  WORD v31; // [rsp+50h] [rbp-10h]
  int v32; // [rsp+54h] [rbp-Ch]

  v3 = 0;
  v6 = 0;
  v7 = -1;
  v8 = 1;
  v9 = 1;
  memset_0(&SystemTime, 0, 0x20uLL);
  v10 = *a3;
  v11 = 6;
  v12 = 0;
  if ( *a3 )
  {
    p_SystemTime = &SystemTime;
    while ( 1 )
    {
      if ( v6 >= 8 )
        goto LABEL_9;
      if ( (unsigned __int8)(v10 - 48) <= 9u )
        break;
      if ( (unsigned __int8)(v10 - 65) <= 0x19u || (unsigned __int8)(v10 - 97) <= 0x19u )
      {
        v20 = MapDayMonthToDword(a3);
        *(_DWORD *)&p_SystemTime->wYear = v20;
        v7 = v6;
        if ( v20 == -2 && (!v3 || v6 != v11) )
          return v12;
        if ( v6 == 1 )
          v3 = 1;
        do
          v21 = *++a3;
        while ( *a3 && (v21 <= 90 && v21 >= 65 || v21 >= 97 && v21 <= 122) );
        goto LABEL_27;
      }
      ++a3;
LABEL_8:
      v10 = *a3;
      if ( !*a3 )
        goto LABEL_9;
    }
    v17 = v12;
    *(_DWORD *)&p_SystemTime->wYear = v12;
    do
    {
      v18 = 5 * v17;
      ++a3;
      v19 = v10;
      v10 = *a3;
      v17 = v19 + 2 * v18 - 48;
      *(_DWORD *)&p_SystemTime->wYear = v17;
    }
    while ( v10 >= 48 && v10 <= 57 );
LABEL_27:
    ++v6;
    p_SystemTime = (_SYSTEMTIME *)((char *)p_SystemTime + 4);
    goto LABEL_8;
  }
LABEL_9:
  v14 = (struct _SYSTEMTIME *)v27;
  if ( a2 )
    v14 = a2;
  v15 = v32;
  v14->wDayOfWeek = SystemTime.wYear;
  v14->wMilliseconds = v12;
  if ( v3 )
  {
    v14->wDay = SystemTime.wHour;
    v14->wMonth = SystemTime.wDayOfWeek;
    v14->wHour = SystemTime.wSecond;
    v14->wMinute = v29;
    v14->wSecond = v30;
    v22 = v15;
    if ( v7 != v11 )
      v22 = v31;
    v14->wYear = v22;
  }
  else
  {
    v14->wDay = SystemTime.wDayOfWeek;
    v14->wMonth = SystemTime.wHour;
    v14->wYear = SystemTime.wSecond;
    v14->wHour = v29;
    v14->wMinute = v30;
    v14->wSecond = v31;
  }
  if ( v14->wYear < 0x64u )
    v14->wYear += v14->wYear < 0x50u ? 2000 : 1900;
  if ( v6 < 4 )
  {
    GetSystemTime(&SystemTime);
    v12 = 0;
    v11 = 6;
    if ( v6 >= 2 )
    {
      v14->wHour = SystemTime.wHour;
      v14->wMinute = SystemTime.wMinute;
      v14->wSecond = SystemTime.wSecond;
    }
    else
    {
      *v14 = SystemTime;
    }
  }
  if ( v14->wDayOfWeek > (unsigned __int16)v11
    || v14->wDay > 0x1Fu
    || v14->wHour > 0x17u
    || v14->wMinute > 0x3Bu
    || v14->wSecond > 0x3Bu )
  {
    return v12;
  }
  else if ( v7 != v11
         || (--v6, (v9 = SystemTimeToFileTime(v14, &FileTime)) != 0)
         && (v9 = LocalFileTimeToFileTime(&FileTime, (LPFILETIME)&SystemTime)) != 0
         && (v9 = FileTimeToSystemTime((const FILETIME *)&SystemTime, v14)) != 0 )
  {
    if ( v15 != -3 && v6 > 7 )
    {
      v9 = SystemTimeToFileTime(v14, &FileTime);
      if ( v9 )
      {
        if ( v15 >= 0 )
          v8 = 0;
        else
          v15 = -v15;
        v23 = 1769803776 * (v15 / 100) + 600000000 * v15;
        v24 = v23;
        if ( v8 )
          v24 = -(__int64)v23;
        v25 = v24 + *(_QWORD *)&FileTime;
        FileTime.dwLowDateTime += v24;
        FileTime.dwHighDateTime = HIDWORD(v25);
        if ( v14 == (struct _SYSTEMTIME *)v27 )
          return FileTimeToSystemTime(&FileTime, v14);
      }
    }
  }
  return v9;
}
