/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800D73D8
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800C244C (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x1802F950C (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x1802F97C0 (-SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1802F9B64 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsWUDFHostProcess@@YA_NXZ @ 0x1802F970C (-IsWUDFHostProcess@@YA_NXZ.c)
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v6; // ebx
  signed int v7; // edi
  NTSTATUS v8; // eax
  signed int v9; // eax
  HANDLE v10; // r14
  int v11; // r12d
  bool v12; // r15
  int InformationToken; // eax
  signed int v14; // eax
  signed int v15; // r14d
  unsigned __int64 v16; // r14
  WCHAR *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  WCHAR *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  char *v23; // r9
  WCHAR v24; // dx
  __int64 v25; // rax
  WCHAR *v26; // rcx
  __int64 v27; // rdx
  WCHAR *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  _BYTE *v31; // r9
  WCHAR v32; // dx
  __int64 v33; // rax
  WCHAR *v34; // rcx
  __int64 v35; // rcx
  WCHAR *v36; // rax
  __int64 v37; // rsi
  __int64 v38; // rdx
  char *v39; // r13
  WCHAR v40; // cx
  LSTATUS v41; // ecx
  LSTATUS v42; // eax
  unsigned int v43; // eax
  ULONG ReturnLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  int TokenInformation; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData[3]; // [rsp+54h] [rbp-ACh] BYREF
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
    if ( v9 < 0 )
      goto LABEL_19;
    v10 = TokenHandle;
    TokenInformation = 1;
    v11 = 0;
    v12 = 0;
    InformationToken = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, ReturnLength);
    if ( InformationToken >= 0 )
    {
      if ( TokenInformation == 2 )
      {
        v12 = 1;
      }
      else if ( TokenInformation == 1 )
      {
        InformationToken = NtQueryInformationToken(v10, TokenElevation, pcbData, 4u, ReturnLength);
        if ( InformationToken >= 0 )
          v12 = pcbData[0] != 0;
      }
    }
    v14 = RtlNtStatusToDosError(InformationToken);
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    if ( v15 >= 0 )
      LOBYTE(v11) = v12;
    NtClose(TokenHandle);
    if ( v15 < 0 || v11 || IsWUDFHostProcess() )
    {
LABEL_19:
      v16 = -2147483646LL;
      v7 = StringCchCopyW(SubKey, 0xA7uLL, L"Software\\Classes\\");
    }
    else
    {
      v16 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
    }
    if ( v7 >= 0 )
    {
      v17 = SubKey;
      v18 = 167LL;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v18;
      }
      while ( v18 );
      if ( !v18 )
        return (unsigned int)-2147024809;
      v19 = 167 - v18;
      v7 = 0;
      v20 = &SubKey[167 - v18];
      v21 = 167 - v19;
      if ( v19 == 167 )
        goto LABEL_31;
      v22 = 2147483646LL;
      v23 = (char *)((char *)L"CLSID\\" - (char *)v20);
      do
      {
        if ( !v22 )
          break;
        v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
        if ( !v24 )
          break;
        *v20 = v24;
        --v22;
        ++v20;
        --v21;
      }
      while ( v21 );
      if ( !v21 )
      {
LABEL_31:
        --v20;
        v7 = -2147024774;
      }
      *v20 = 0;
      if ( v7 >= 0 )
      {
        v25 = 167LL;
        v26 = SubKey;
        do
        {
          if ( !*v26 )
            break;
          ++v26;
          --v25;
        }
        while ( v25 );
        if ( !v25 )
          return (unsigned int)-2147024809;
        v27 = 167 - v25;
        v7 = 0;
        v28 = &SubKey[167 - v25];
        v29 = 167 - v27;
        if ( v27 == 167 )
          goto LABEL_43;
        v30 = 2147483646LL;
        v31 = (_BYTE *)(v51 - (_BYTE *)v28);
        do
        {
          if ( !v30 )
            break;
          v32 = *(WCHAR *)((char *)v28 + (_QWORD)v31);
          if ( !v32 )
            break;
          *v28 = v32;
          --v30;
          ++v28;
          --v29;
        }
        while ( v29 );
        if ( !v29 )
        {
LABEL_43:
          --v28;
          v7 = -2147024774;
        }
        *v28 = 0;
        if ( v7 >= 0 )
        {
          v33 = 167LL;
          v34 = SubKey;
          do
          {
            if ( !*v34 )
              break;
            ++v34;
            --v33;
          }
          while ( v33 );
          if ( v33 )
          {
            v7 = 0;
            v35 = 167 - v33;
            v36 = &SubKey[167 - v33];
            v37 = 167 - v35;
            if ( 167 == v35 )
              goto LABEL_55;
            v38 = 2147483646LL;
            v39 = (char *)(a1 - (char *)v36);
            do
            {
              if ( !v38 )
                break;
              v40 = *(_WORD *)&v39[(_QWORD)v36];
              if ( !v40 )
                break;
              *v36 = v40;
              --v38;
              ++v36;
              --v37;
            }
            while ( v37 );
            if ( !v37 )
            {
LABEL_55:
              --v36;
              v7 = -2147024774;
            }
            *v36 = 0;
            if ( v7 >= 0 )
            {
              v41 = RegOpenKeyExW((HKEY)v16, SubKey, 0, 1u, (PHKEY)ReturnLength);
              if ( v41 )
              {
                v43 = v7;
                if ( v41 == 2 )
                  return (unsigned int)-2147221164;
                return v43;
              }
              else
              {
                pcbData[0] = 520;
                v42 = SHQueryValueExW(*(HKEY *)ReturnLength, 0LL, 0LL, 0LL, a3, pcbData);
                if ( !*a3 )
                {
                  if ( (v42 & 0xFFFFFFFD) != 0 )
                  {
                    if ( v42 > 0 )
                      v7 = (unsigned __int16)v42 | 0x80070000;
                    else
                      v7 = v42;
                  }
                  else
                  {
                    v7 = -2147221164;
                  }
                }
                if ( a5 )
                {
                  LOBYTE(v6) = SHQueryValueExW(*(HKEY *)ReturnLength, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) == 0;
                  *a5 = v6;
                }
                RegCloseKey(*(HKEY *)ReturnLength);
              }
            }
            return (unsigned int)v7;
          }
          return (unsigned int)-2147024809;
        }
      }
    }
  }
  return (unsigned int)v7;
}
