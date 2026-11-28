/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800F1A50
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800F0928 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x180292D68 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x180292F6C (-SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1802935F0 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x1800F0C8C (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v7; // ebp
  NTSTATUS v8; // eax
  signed int v9; // eax
  int v10; // ebx
  NTSTATUS v11; // eax
  signed int v12; // eax
  signed int v13; // edi
  unsigned __int64 v14; // rdi
  __int64 v15; // rcx
  WCHAR *i; // rax
  WCHAR *v17; // rax
  __int64 v18; // rdx
  char *v19; // r9
  WCHAR v20; // r8
  __int64 v21; // rcx
  WCHAR *j; // rax
  WCHAR *v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  _BYTE *v26; // r9
  WCHAR v27; // cx
  __int64 v28; // rcx
  WCHAR *k; // rax
  WCHAR *v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rdx
  char *v33; // r14
  WCHAR v34; // cx
  int v35; // ebx
  LSTATUS v36; // eax
  LSTATUS v37; // eax
  bool v39; // [rsp+30h] [rbp-208h] BYREF
  bool v40; // [rsp+31h] [rbp-207h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-200h] BYREF
  DWORD pcbData[4]; // [rsp+40h] [rbp-1F8h] BYREF
  WCHAR SubKey[168]; // [rsp+50h] [rbp-1E8h] BYREF
  _BYTE v44[80]; // [rsp+1A0h] [rbp-98h] BYREF

  *a3 = 0;
  v7 = SHStringFromGUIDW(a2, v44, 39LL);
  if ( v7 >= 0 )
  {
    v8 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    v9 = RtlNtStatusToDosError(v8);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      goto LABEL_51;
    v10 = 0;
    v11 = _LUAIsElevatedToken(TokenHandle, &v39, &v40);
    v12 = RtlNtStatusToDosError(v11);
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 >= 0 )
      LOBYTE(v10) = v39;
    NtClose(TokenHandle);
    if ( v13 < 0 || v10 )
    {
LABEL_51:
      v14 = -2147483646LL;
      v7 = StringCchCopyW((char *)SubKey, 167LL, (char *)L"Software\\Classes\\");
    }
    else
    {
      v14 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
    }
    if ( v7 >= 0 )
    {
      v15 = 167LL;
      for ( i = SubKey; *i; ++i )
      {
        if ( !--v15 )
          return (unsigned int)-2147024809;
      }
      v7 = 0;
      v17 = &SubKey[167 - v15];
      v18 = 2147483646LL;
      v19 = (char *)((char *)L"CLSID\\" - (char *)v17);
      while ( v18 )
      {
        v20 = *(WCHAR *)((char *)v17 + (_QWORD)v19);
        if ( !v20 )
          break;
        *v17 = v20;
        --v18;
        ++v17;
        if ( !--v15 )
        {
          --v17;
          v7 = -2147024774;
          break;
        }
      }
      *v17 = 0;
      if ( v7 >= 0 )
      {
        v21 = 167LL;
        for ( j = SubKey; *j; ++j )
        {
          if ( !--v21 )
            return (unsigned int)-2147024809;
        }
        v7 = 0;
        v23 = &SubKey[167 - v21];
        v24 = v21;
        v25 = 2147483646LL;
        v26 = (_BYTE *)(v44 - (_BYTE *)v23);
        while ( v25 )
        {
          v27 = *(WCHAR *)((char *)v23 + (_QWORD)v26);
          if ( !v27 )
            break;
          *v23 = v27;
          --v25;
          ++v23;
          if ( !--v24 )
          {
            --v23;
            v7 = -2147024774;
            break;
          }
        }
        *v23 = 0;
        if ( v7 >= 0 )
        {
          v28 = 167LL;
          for ( k = SubKey; *k; ++k )
          {
            if ( !--v28 )
              return (unsigned int)-2147024809;
          }
          v7 = 0;
          v30 = &SubKey[167 - v28];
          v31 = v28;
          v32 = 2147483646LL;
          v33 = (char *)(a1 - (char *)v30);
          while ( v32 )
          {
            v34 = *(WCHAR *)((char *)v30 + (_QWORD)v33);
            if ( !v34 )
              break;
            *v30 = v34;
            --v32;
            ++v30;
            if ( !--v31 )
            {
              --v30;
              v7 = -2147024774;
              break;
            }
          }
          *v30 = 0;
          if ( v7 >= 0 )
          {
            v35 = 1;
            v36 = RegOpenKeyExW((HKEY)v14, SubKey, 0, 1u, (PHKEY)&TokenHandle);
            if ( v36 )
            {
              if ( v36 == 2 )
                return (unsigned int)-2147221164;
            }
            else
            {
              pcbData[0] = 520;
              v37 = SHQueryValueExW((HKEY)TokenHandle, 0LL, 0LL, 0LL, a3, pcbData);
              if ( !*a3 )
              {
                if ( (v37 & 0xFFFFFFFD) != 0 )
                {
                  if ( v37 > 0 )
                    v7 = (unsigned __int16)v37 | 0x80070000;
                  else
                    v7 = v37;
                }
                else
                {
                  v7 = -2147221164;
                }
              }
              if ( a5 )
              {
                if ( SHQueryValueExW((HKEY)TokenHandle, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) )
                  v35 = 0;
                *a5 = v35;
              }
              RegCloseKey((HKEY)TokenHandle);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
