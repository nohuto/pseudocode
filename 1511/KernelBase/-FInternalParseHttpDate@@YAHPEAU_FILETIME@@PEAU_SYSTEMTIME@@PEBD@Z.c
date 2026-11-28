/*
 * XREFs of ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800A3920
 * Callers:
 *     InternetTimeToSystemTimeA @ 0x1800A4250 (InternetTimeToSystemTimeA.c)
 * Callees:
 *     LocalFileTimeToFileTime @ 0x180007A30 (LocalFileTimeToFileTime.c)
 *     FileTimeToSystemTime @ 0x180009F40 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x18000A1E0 (SystemTimeToFileTime.c)
 *     GetSystemTime @ 0x1800526E0 (GetSystemTime.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800A3DF0 (-MapDayMonthToDword@@YAKPEBD@Z.c)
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
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  char v18; // al
  struct _SYSTEMTIME *v19; // rbx
  int v20; // esi
  WORD v21; // ax
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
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
        goto LABEL_24;
      if ( (unsigned __int8)(v10 - 48) <= 9u )
        break;
      if ( (unsigned __int8)(v10 - 65) <= 0x19u || (unsigned __int8)(v10 - 97) <= 0x19u )
      {
        v17 = MapDayMonthToDword(a3);
        *(_DWORD *)&p_SystemTime->wYear = v17;
        v7 = v6;
        if ( v17 == -2 && (!v3 || v6 != v11) )
          return v12;
        if ( v6 == 1 )
          v3 = 1;
        do
          v18 = *++a3;
        while ( *a3 && (v18 >= 65 && v18 <= 90 || v18 >= 97 && v18 <= 122) );
        goto LABEL_22;
      }
      ++a3;
LABEL_23:
      v10 = *a3;
      if ( !*a3 )
        goto LABEL_24;
    }
    v14 = v12;
    *(_DWORD *)&p_SystemTime->wYear = v12;
    do
    {
      v15 = 5 * v14;
      ++a3;
      v16 = v10;
      v10 = *a3;
      v14 = v16 + 2 * v15 - 48;
      *(_DWORD *)&p_SystemTime->wYear = v14;
    }
    while ( v10 >= 48 && v10 <= 57 );
LABEL_22:
    ++v6;
    p_SystemTime = (_SYSTEMTIME *)((char *)p_SystemTime + 4);
    goto LABEL_23;
  }
LABEL_24:
  v19 = (struct _SYSTEMTIME *)v27;
  if ( a2 )
    v19 = a2;
  v20 = v32;
  v19->wDayOfWeek = SystemTime.wYear;
  v19->wMilliseconds = v12;
  if ( v3 )
  {
    v19->wDay = SystemTime.wHour;
    v19->wMonth = SystemTime.wDayOfWeek;
    v19->wHour = SystemTime.wSecond;
    v19->wMinute = v29;
    v19->wSecond = v30;
    v21 = v20;
    if ( v7 != v11 )
      v21 = v31;
    v19->wYear = v21;
  }
  else
  {
    v19->wDay = SystemTime.wDayOfWeek;
    v19->wMonth = SystemTime.wHour;
    v19->wYear = SystemTime.wSecond;
    v19->wHour = v29;
    v19->wMinute = v30;
    v19->wSecond = v31;
  }
  if ( v19->wYear < 0x64u )
    v19->wYear += v19->wYear < 0x50u ? 2000 : 1900;
  if ( v6 < 4 )
  {
    GetSystemTime(&SystemTime);
    v12 = 0;
    v11 = 6;
    if ( v6 >= 2 )
    {
      v19->wHour = SystemTime.wHour;
      v19->wMinute = SystemTime.wMinute;
      v19->wSecond = SystemTime.wSecond;
    }
    else
    {
      *v19 = SystemTime;
    }
  }
  if ( v19->wDayOfWeek > (unsigned __int16)v11
    || v19->wDay > 0x1Fu
    || v19->wHour > 0x17u
    || v19->wMinute > 0x3Bu
    || v19->wSecond > 0x3Bu )
  {
    return v12;
  }
  else if ( v7 != v11
         || (--v6, (v9 = SystemTimeToFileTime(v19, &FileTime)) != 0)
         && (v9 = LocalFileTimeToFileTime(&FileTime, (LPFILETIME)&SystemTime)) != 0
         && (v9 = FileTimeToSystemTime((const FILETIME *)&SystemTime, v19)) != 0 )
  {
    if ( v6 > 7 && v20 != -3 )
    {
      v9 = SystemTimeToFileTime(v19, &FileTime);
      if ( v9 )
      {
        if ( v20 >= 0 )
          v8 = 0;
        else
          v20 = -v20;
        v22 = 1769803776 * (v20 / 100) + 600000000 * v20;
        v23 = v22;
        if ( v8 )
          v23 = -(__int64)v22;
        v24 = v23 + *(_QWORD *)&FileTime;
        FileTime.dwLowDateTime += v23;
        FileTime.dwHighDateTime = HIDWORD(v24);
        if ( v19 == (struct _SYSTEMTIME *)v27 )
          return FileTimeToSystemTime(&FileTime, v19);
      }
    }
  }
  return v9;
}
