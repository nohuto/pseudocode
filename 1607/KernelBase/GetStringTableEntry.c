/*
 * XREFs of GetStringTableEntry @ 0x180041060
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetGeoInfoW @ 0x1800406B0 (GetGeoInfoW.c)
 *     VerLanguageNameW @ 0x180040F70 (VerLanguageNameW.c)
 *     GetCPInfoExW @ 0x180041F00 (GetCPInfoExW.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180078250 (Internal_EnumSystemLanguageGroups.c)
 *     GetConstructedLanguageName @ 0x1800A3918 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800A39FC (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800A3AB8 (GetConstructedRegionName.c)
 * Callees:
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     LoadResource @ 0x1800326E0 (LoadResource.c)
 *     FindResourceExW @ 0x180032740 (FindResourceExW.c)
 *     SizeofResource @ 0x180041510 (SizeofResource.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall GetStringTableEntry(unsigned __int16 a1, void *a2, int a3, int a4)
{
  unsigned int v4; // ebp
  __int64 v6; // rdi
  HMODULE v8; // rcx
  __int64 v9; // r8
  DWORD v10; // edx
  DWORD v11; // r9d
  DWORD v12; // r11d
  __int64 v13; // r10
  __int64 v14; // rcx
  __int16 v15; // dx
  int v16; // ebx
  HRSRC v17; // rax
  unsigned __int16 *v18; // rax
  int v19; // edi
  char *i; // rdx
  char *v21; // rdx
  __int64 result; // rax
  HRSRC v23; // rax
  HRSRC v24; // rbx
  HGLOBAL v25; // rax
  HRSRC Resource; // rax
  HGLOBAL v27; // rax
  __int64 v28; // rcx

  v4 = a1;
  v6 = a4;
  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !hWinnlsResModule )
    hWinnlsResModule = LoadLibraryExW(L"winnlsres.dll", 0LL, 2u);
  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  v8 = hWinnlsResModule;
  if ( !hWinnlsResModule )
    return 0LL;
  if ( !qword_1801F3498 )
  {
    Resource = FindResourceExW(hWinnlsResModule, (LPCWSTR)0xA, (LPCWSTR)1, 0);
    if ( Resource )
    {
      v27 = LoadResource(hWinnlsResModule, Resource);
      v28 = qword_1801F3498;
      if ( v27 )
        v28 = (__int64)v27;
      qword_1801F3498 = v28;
    }
    else
    {
      v28 = qword_1801F3498;
    }
    if ( !v28 )
      return 0LL;
    v8 = hWinnlsResModule;
  }
  v9 = qword_1801F3490;
  if ( qword_1801F3490 )
  {
    v10 = dword_1801F348C;
  }
  else
  {
    v23 = FindResourceExW(v8, (LPCWSTR)0xA, (LPCWSTR)2, 0);
    v24 = v23;
    if ( v23 && (v25 = LoadResource(hWinnlsResModule, v23)) != 0LL )
    {
      qword_1801F3490 = (__int64)v25;
      v10 = SizeofResource(hWinnlsResModule, v24) / 6;
      dword_1801F348C = v10;
    }
    else
    {
      v10 = dword_1801F348C;
    }
    v9 = qword_1801F3490;
    if ( !qword_1801F3490 )
      return 0LL;
  }
  v11 = 0;
  v12 = v10;
  if ( !v10 )
    return 0LL;
  do
  {
    v13 = v11 + ((v12 - v11) >> 1);
    if ( *(unsigned __int16 *)(v9 + 6 * v13) < v4 )
      v11 = v13 + 1;
    else
      v12 = v11 + ((v12 - v11) >> 1);
  }
  while ( v11 < v12 );
  if ( v11 >= v10 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6LL * v11) != v4 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6LL * v11 + 4) < (int)v6 + 1 )
    return 0LL;
  _mm_lfence();
  v14 = v6 + *(unsigned __int16 *)(qword_1801F3490 + 6LL * v11 + 2);
  v15 = *(_WORD *)(qword_1801F3498 + 2 * v14);
  if ( !v15 )
    return 0LL;
  v16 = v15 & 0xF;
  v17 = FindResourceExW(
          hWinnlsResModule,
          (LPCWSTR)6,
          (LPCWSTR)(unsigned __int16)((*(_WORD *)(qword_1801F3498 + 2 * v14) >> 4) + 1),
          0);
  if ( !v17 )
    return 0LL;
  v18 = (unsigned __int16 *)LoadResource(hWinnlsResModule, v17);
  if ( !v18 )
    return 0LL;
  v19 = *v18;
  for ( i = (char *)(v18 + 1); v16; --v16 )
  {
    v21 = &i[2 * v19];
    v19 = *(unsigned __int16 *)v21;
    i = v21 + 2;
  }
  if ( v19 <= 0 )
    return 0LL;
  if ( v19 >= a3 )
    v19 = a3 - 1;
  memcpy_0(a2, i, 2LL * v19);
  result = (unsigned int)v19;
  *((_WORD *)a2 + v19) = 0;
  return result;
}
