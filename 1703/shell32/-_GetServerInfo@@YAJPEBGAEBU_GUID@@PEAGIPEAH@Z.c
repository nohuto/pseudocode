/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800A3FA0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x180248EA8 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180249380 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v6; // esi
  signed int v7; // r15d
  NTSTATUS v8; // eax
  signed int v9; // eax
  int v10; // r13d
  HANDLE v11; // rdi
  char v12; // r14
  int InformationToken; // eax
  signed int v14; // eax
  signed int v15; // edi
  unsigned __int64 v16; // r10
  __int64 v17; // rcx
  WCHAR *i; // rax
  WCHAR *v19; // rax
  __int64 v20; // rdx
  char *v21; // r9
  WCHAR v22; // r8
  __int64 v23; // rcx
  WCHAR *j; // rax
  WCHAR *v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  _BYTE *v28; // r9
  WCHAR v29; // cx
  __int64 v30; // rcx
  WCHAR *k; // rax
  WCHAR *v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rdx
  char *v35; // r12
  WCHAR v36; // cx
  LSTATUS v37; // eax
  LSTATUS v38; // eax
  __int64 v40; // rdx
  WCHAR *v41; // rcx
  WCHAR v42; // ax
  ULONG ReturnLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  int TokenInformation[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR SubKey[168]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v49[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v6 = 0;
  *a3 = 0;
  v7 = SHStringFromGUIDW(a2, v49, 39LL);
  if ( v7 >= 0 )
  {
    v8 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    v9 = RtlNtStatusToDosError(v8);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    v10 = 1;
    if ( v9 < 0 )
      goto LABEL_54;
    v11 = TokenHandle;
    TokenInformation[0] = 1;
    v12 = 0;
    InformationToken = NtQueryInformationToken(TokenHandle, TokenElevationType, TokenInformation, 4u, ReturnLength);
    if ( InformationToken >= 0 )
    {
      if ( TokenInformation[0] == 2
        || TokenInformation[0] == 1
        && (InformationToken = NtQueryInformationToken(v11, TokenElevation, &pcbData, 4u, ReturnLength),
            InformationToken >= 0)
        && pcbData )
      {
        v12 = 1;
      }
    }
    v14 = RtlNtStatusToDosError(InformationToken);
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    if ( v15 >= 0 )
      LOBYTE(v6) = v12 != 0;
    NtClose(TokenHandle);
    if ( v15 < 0 || v6 )
    {
LABEL_54:
      v16 = -2147483646LL;
      v40 = 167LL;
      v41 = SubKey;
      v7 = 0;
      while ( v40 != -2147483479 )
      {
        v42 = *(WCHAR *)((char *)v41 + (char *)L"Software\\Classes\\" - (char *)SubKey);
        if ( !v42 )
          break;
        *v41++ = v42;
        if ( !--v40 )
        {
          --v41;
          v7 = -2147024774;
          break;
        }
      }
      *v41 = 0;
    }
    else
    {
      v16 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
    }
    if ( v7 >= 0 )
    {
      v17 = 167LL;
      for ( i = SubKey; *i; ++i )
      {
        if ( !--v17 )
          return (unsigned int)-2147024809;
      }
      v7 = 0;
      v19 = &SubKey[167 - v17];
      v20 = 2147483646LL;
      v21 = (char *)((char *)L"CLSID\\" - (char *)v19);
      while ( v20 )
      {
        v22 = *(WCHAR *)((char *)v19 + (_QWORD)v21);
        if ( !v22 )
          break;
        *v19 = v22;
        --v20;
        ++v19;
        if ( !--v17 )
        {
          --v19;
          v7 = -2147024774;
          break;
        }
      }
      *v19 = 0;
      if ( v7 >= 0 )
      {
        v23 = 167LL;
        for ( j = SubKey; *j; ++j )
        {
          if ( !--v23 )
            return (unsigned int)-2147024809;
        }
        v7 = 0;
        v25 = &SubKey[167 - v23];
        v26 = v23;
        v27 = 2147483646LL;
        v28 = (_BYTE *)(v49 - (_BYTE *)v25);
        while ( v27 )
        {
          v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
          if ( !v29 )
            break;
          *v25 = v29;
          --v27;
          ++v25;
          if ( !--v26 )
          {
            --v25;
            v7 = -2147024774;
            break;
          }
        }
        *v25 = 0;
        if ( v7 >= 0 )
        {
          v30 = 167LL;
          for ( k = SubKey; *k; ++k )
          {
            if ( !--v30 )
              return (unsigned int)-2147024809;
          }
          v7 = 0;
          v32 = &SubKey[167 - v30];
          v33 = v30;
          v34 = 2147483646LL;
          v35 = (char *)(a1 - (char *)v32);
          while ( v34 )
          {
            v36 = *(WCHAR *)((char *)v32 + (_QWORD)v35);
            if ( !v36 )
              break;
            *v32 = v36;
            --v34;
            ++v32;
            if ( !--v33 )
            {
              --v32;
              v7 = -2147024774;
              break;
            }
          }
          *v32 = 0;
          if ( v7 >= 0 )
          {
            v37 = RegOpenKeyExW((HKEY)v16, SubKey, 0, 1u, (PHKEY)ReturnLength);
            if ( v37 )
            {
              if ( v37 == 2 )
                return (unsigned int)-2147221164;
            }
            else
            {
              pcbData = 520;
              v38 = SHQueryValueExW(*(HKEY *)ReturnLength, 0LL, 0LL, 0LL, a3, &pcbData);
              if ( !*a3 )
              {
                if ( (v38 & 0xFFFFFFFD) != 0 )
                {
                  if ( v38 > 0 )
                    v7 = (unsigned __int16)v38 | 0x80070000;
                  else
                    v7 = v38;
                }
                else
                {
                  v7 = -2147221164;
                }
              }
              if ( a5 )
              {
                if ( SHQueryValueExW(*(HKEY *)ReturnLength, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) )
                  v10 = 0;
                *a5 = v10;
              }
              RegCloseKey(*(HKEY *)ReturnLength);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
