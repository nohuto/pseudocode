/*
 * XREFs of ConvertTimeZoneMuiStrings @ 0x18000C4B0
 * Callers:
 *     EnumDynamicTimeZoneInformation @ 0x180004DE0 (EnumDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformationForYear @ 0x180009440 (GetTimeZoneInformationForYear.c)
 *     GetDynamicTimeZoneInformation @ 0x18000A290 (GetDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformation @ 0x18000C3F0 (GetTimeZoneInformation.c)
 * Callees:
 *     StoreTimeZoneCache @ 0x1800092F0 (StoreTimeZoneCache.c)
 *     ConvertTimeZoneMuiString @ 0x18000C828 (ConvertTimeZoneMuiString.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     AltGetSystemDefaultUILanguage @ 0x1800AC42C (AltGetSystemDefaultUILanguage.c)
 */

int __fastcall ConvertTimeZoneMuiStrings(__int64 a1, wchar_t *a2, wchar_t *a3)
{
  wchar_t *v3; // r12
  __int16 v5; // r15
  int v6; // r14d
  int v7; // esi
  int v8; // esi
  _RTL_SRWLOCK *v9; // rbx
  unsigned int v10; // eax
  _RTL_SRWLOCK *v11; // rdx
  wchar_t *v12; // rax
  int v13; // edx
  int v14; // ecx
  unsigned __int16 *v15; // rax
  int v16; // edx
  int v17; // ecx
  wchar_t *v18; // rbx
  __int16 SystemDefaultUILanguage; // ax
  int v21; // [rsp+20h] [rbp-E0h]
  __int16 v22; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t *v23; // [rsp+30h] [rbp-D0h]
  wchar_t *Destination; // [rsp+38h] [rbp-C8h]
  __int16 v25; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v26[32]; // [rsp+42h] [rbp-BEh] BYREF
  wchar_t Source[32]; // [rsp+82h] [rbp-7Eh] BYREF
  wchar_t v28[32]; // [rsp+C2h] [rbp-3Eh] BYREF
  wchar_t v29[127]; // [rsp+102h] [rbp+2h] BYREF

  v23 = a3;
  v3 = (wchar_t *)(a1 + 4);
  Destination = a2;
  v21 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( *(_WORD *)(a1 + 4) != 64 && *(_WORD *)(a1 + 88) != 64 )
  {
    wcscpy_s(a2, 0x20uLL, (const wchar_t *)(a1 + 4));
    LODWORD(v15) = wcscpy_s(v23, 0x20uLL, (const wchar_t *)(a1 + 88));
    return (int)v15;
  }
  if ( NtCurrentTeb()->PreferredLanguages )
  {
    v18 = a3;
  }
  else
  {
    v6 = 1;
    if ( (unsigned int)RtlpQueryDefaultUILanguage(&v22, 0LL) )
    {
      SystemDefaultUILanguage = AltGetSystemDefaultUILanguage();
      if ( SystemDefaultUILanguage )
        v5 = SystemDefaultUILanguage;
      else
        v5 = 1033;
    }
    else
    {
      v5 = v22;
    }
    v8 = 0;
    v25 = v5;
    v9 = TimeZoneCaches;
    if ( !TimeZoneCaches )
      goto LABEL_34;
    RtlAcquireSRWLockExclusive(TimeZoneCaches);
    v10 = 0;
    if ( dword_1801BF2DC )
    {
      v11 = v9 + 3;
      while ( 1 )
      {
        if ( HIDWORD(v11[-1].Ptr) )
        {
          if ( LOWORD(v11->Ptr) == v25 )
            v8 = 1;
          if ( v8 )
            break;
        }
        ++v10;
        v11 += 56;
        if ( v10 >= dword_1801BF2DC )
          goto LABEL_13;
      }
      memcpy_0(&v25, v11, (unsigned int)Size);
    }
LABEL_13:
    RtlReleaseSRWLockExclusive(v9);
    if ( v8 )
    {
      v12 = v3;
      do
      {
        v13 = *(wchar_t *)((char *)v12 + (char *)v26 - (char *)v3);
        v14 = *v12 - v13;
        if ( v14 )
          break;
        ++v12;
      }
      while ( v13 );
      if ( !v14 )
      {
        wcscpy_s(Destination, 0x20uLL, Source);
        v21 = 1;
      }
      v15 = (unsigned __int16 *)(a1 + 88);
      do
      {
        v16 = *(unsigned __int16 *)((char *)&v28[-44] + (_QWORD)v15 - a1);
        v17 = *v15 - v16;
        if ( v17 )
          break;
        ++v15;
      }
      while ( v16 );
      v18 = v23;
      if ( v17 )
      {
        v7 = 0;
      }
      else
      {
        LODWORD(v15) = wcscpy_s(v23, 0x20uLL, v29);
        v7 = 1;
      }
      if ( v21 )
        goto LABEL_25;
    }
    else
    {
LABEL_34:
      v7 = 0;
      v18 = v23;
    }
  }
  LODWORD(v15) = ConvertTimeZoneMuiString(v3, Destination);
LABEL_25:
  if ( !v7 )
    LODWORD(v15) = ConvertTimeZoneMuiString((wchar_t *)(a1 + 88), v18);
  if ( v6 && (!v21 || !v7) )
  {
    v25 = v5;
    wcscpy_s(v26, 0x20uLL, v3);
    wcscpy_s(Source, 0x20uLL, Destination);
    wcscpy_s(v28, 0x20uLL, (const wchar_t *)(a1 + 88));
    wcscpy_s(v29, 0x20uLL, v18);
    LODWORD(v15) = StoreTimeZoneCache(0, &v25);
  }
  return (int)v15;
}
