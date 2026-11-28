/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800765B0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x1802494FC (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180249B1C (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v6; // esi
  signed int v7; // r15d
  NTSTATUS v8; // eax
  signed int v9; // eax
  int v10; // r13d
  HANDLE v11; // rbx
  char v12; // r14
  int InformationToken; // eax
  signed int v14; // eax
  signed int v15; // ebx
  unsigned __int64 v16; // r10
  __int64 v17; // rax
  WCHAR *i; // rcx
  __int64 v19; // rdx
  WCHAR *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  char *v23; // r9
  WCHAR v24; // r8
  __int64 v25; // rcx
  WCHAR *j; // rax
  WCHAR *v27; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  _BYTE *v30; // r9
  WCHAR v31; // cx
  __int64 v32; // rcx
  WCHAR *k; // rax
  WCHAR *v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rdx
  char *v37; // r12
  WCHAR v38; // cx
  LSTATUS v39; // eax
  LSTATUS v40; // eax
  __int64 v42; // rdx
  WCHAR *v43; // rcx
  WCHAR v44; // ax
  ULONG ReturnLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  int TokenInformation[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR SubKey[168]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v51[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v6 = 0;
  *a3 = 0;
  v7 = SHStringFromGUIDW(a2, v51, 39LL);
  if ( v7 >= 0 )
  {
    v8 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    v9 = RtlNtStatusToDosError(v8);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    v10 = 1;
    if ( v9 < 0 )
      goto LABEL_57;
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
    if ( v15 >= 0 && v12 )
      v6 = 1;
    NtClose(TokenHandle);
    if ( v15 < 0 || v6 )
    {
LABEL_57:
      v16 = -2147483646LL;
      v42 = 167LL;
      v43 = SubKey;
      v7 = 0;
      while ( v42 != -2147483479 )
      {
        v44 = *(WCHAR *)((char *)v43 + (char *)L"Software\\Classes\\" - (char *)SubKey);
        if ( !v44 )
          break;
        *v43++ = v44;
        if ( !--v42 )
        {
          --v43;
          v7 = -2147024774;
          break;
        }
      }
      *v43 = 0;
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
      v19 = 167 - v17;
      v7 = 0;
      v20 = &SubKey[167 - v17];
      v21 = 167 - v19;
      if ( v19 == 167 )
        goto LABEL_68;
      v22 = 2147483646LL;
      v23 = (char *)((char *)L"CLSID\\" - (char *)v20);
      while ( v22 )
      {
        v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
        if ( !v24 )
          break;
        *v20 = v24;
        --v22;
        ++v20;
        if ( !--v21 )
          goto LABEL_68;
      }
      if ( !v21 )
      {
LABEL_68:
        --v20;
        v7 = -2147024774;
      }
      *v20 = 0;
      if ( v7 >= 0 )
      {
        v25 = 167LL;
        for ( j = SubKey; *j; ++j )
        {
          if ( !--v25 )
            return (unsigned int)-2147024809;
        }
        v7 = 0;
        v27 = &SubKey[167 - v25];
        v28 = v25;
        v29 = 2147483646LL;
        v30 = (_BYTE *)(v51 - (_BYTE *)v27);
        while ( v29 )
        {
          v31 = *(WCHAR *)((char *)v27 + (_QWORD)v30);
          if ( !v31 )
            break;
          *v27 = v31;
          --v29;
          ++v27;
          if ( !--v28 )
          {
            --v27;
            v7 = -2147024774;
            break;
          }
        }
        *v27 = 0;
        if ( v7 >= 0 )
        {
          v32 = 167LL;
          for ( k = SubKey; *k; ++k )
          {
            if ( !--v32 )
              return (unsigned int)-2147024809;
          }
          v7 = 0;
          v34 = &SubKey[167 - v32];
          v35 = v32;
          v36 = 2147483646LL;
          v37 = (char *)(a1 - (char *)v34);
          while ( v36 )
          {
            v38 = *(WCHAR *)((char *)v34 + (_QWORD)v37);
            if ( !v38 )
              break;
            *v34 = v38;
            --v36;
            ++v34;
            if ( !--v35 )
            {
              --v34;
              v7 = -2147024774;
              break;
            }
          }
          *v34 = 0;
          if ( v7 >= 0 )
          {
            v39 = RegOpenKeyExW((HKEY)v16, SubKey, 0, 1u, (PHKEY)ReturnLength);
            if ( v39 )
            {
              if ( v39 == 2 )
                return (unsigned int)-2147221164;
            }
            else
            {
              pcbData = 520;
              v40 = SHQueryValueExW(*(HKEY *)ReturnLength, 0LL, 0LL, 0LL, a3, &pcbData);
              if ( !*a3 )
              {
                if ( (v40 & 0xFFFFFFFD) != 0 )
                {
                  if ( v40 > 0 )
                    v7 = (unsigned __int16)v40 | 0x80070000;
                  else
                    v7 = v40;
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
