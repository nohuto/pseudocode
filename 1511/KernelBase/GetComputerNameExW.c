/*
 * XREFs of GetComputerNameExW @ 0x18001B510
 * Callers:
 *     GetComputerNameExW @ 0x18001B510 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x180077330 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800C8508 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     BasepGetNameFromReg @ 0x18001B4B0 (BasepGetNameFromReg.c)
 *     GetComputerNameExW @ 0x18001B510 (GetComputerNameExW.c)
 *     BasepGetValueFromReg @ 0x18001B94C (BasepGetValueFromReg.c)
 *     GetEnvironmentVariableW @ 0x18001C580 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  __int64 v6; // rcx
  DWORD EnvironmentVariableW; // eax
  BOOL v8; // esi
  DWORD v10; // eax
  ULONG v11; // ecx
  COMPUTER_NAME_FORMAT v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  __int32 v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int NameFromReg; // eax
  DWORD v20; // ecx
  int ValueFromReg; // eax
  int v22; // edx
  bool v23; // sf
  int v24; // eax
  _WORD *Heap; // rax
  _WORD *v26; // rdx
  __int64 v27; // rax
  const WCHAR *v28; // rdx
  const WCHAR *v29; // rcx
  DWORD v30; // [rsp+20h] [rbp-20h] BYREF
  int v31; // [rsp+24h] [rbp-1Ch] BYREF
  int v32; // [rsp+28h] [rbp-18h]
  _WORD *v33; // [rsp+30h] [rbp-10h]
  DWORD nSizea; // [rsp+78h] [rbp+38h] BYREF

  v31 = 0;
  if ( NameType < ComputerNameMax )
  {
    if ( !nSize || !lpBuffer && *nSize )
    {
      v11 = 87;
LABEL_76:
      RtlSetLastWin32Error(v11);
      return 0;
    }
    if ( (unsigned int)NameType <= ComputerNameDnsFullyQualified )
    {
      EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize);
      v32 = EnvironmentVariableW;
      if ( EnvironmentVariableW )
      {
        if ( *nSize < EnvironmentVariableW )
        {
          v8 = 0;
          RtlSetLastWin32Error(0xEAu);
          EnvironmentVariableW = v32;
        }
        else
        {
          v8 = 1;
        }
        *nSize = EnvironmentVariableW;
        return v8;
      }
    }
    if ( (NameType & 0xFFFFFFFB) == 0 && Src )
    {
      v10 = dword_1801C0E48 + 1;
      if ( *nSize >= dword_1801C0E48 + 1 )
      {
        *nSize = dword_1801C0E48;
        memcpy_0(lpBuffer, Src, 2LL * v10);
        return 1;
      }
      *nSize = v10;
      v11 = 234;
      goto LABEL_76;
    }
    if ( lpBuffer && *nSize )
      *lpBuffer = 0;
    v12 = NameType;
    v8 = 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
        goto LABEL_66;
      v14 = v13 - 1;
      if ( !v14 )
      {
LABEL_62:
        NameFromReg = BasepGetNameFromReg(
                        L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSclient",
                        L"PrimaryDnsSuffix",
                        lpBuffer,
                        nSize);
        if ( NameFromReg >= 0 )
          goto LABEL_43;
        if ( NameFromReg == -2147483643 )
        {
LABEL_71:
          if ( NameFromReg < 0 )
            goto LABEL_72;
LABEL_43:
          if ( dword_1801C0000 && (NameType & 0xFFFFFFFB) == 0 )
          {
            RtlEnterCriticalSection(&CriticalSection);
            v32 = 4;
            ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v31);
            if ( ValueFromReg < 0 || (v22 = v31) == 0 )
            {
              v32 = 4;
              ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"SystemSetupInProgress", &v31);
              v22 = v31;
            }
            v23 = ValueFromReg < 0;
            v24 = dword_1801C0000;
            if ( !v23 )
            {
              if ( v22 )
                v24 = 0;
              dword_1801C0000 = v24;
            }
            if ( v24 && !Src )
            {
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
              v33 = Heap;
              if ( Heap )
              {
                memcpy_0(Heap, lpBuffer, 2LL * *nSize);
                v26 = v33;
                v27 = -1LL;
                v33[*nSize] = 0;
                do
                  ++v27;
                while ( v26[v27] );
                dword_1801C0E48 = v27;
                Src = v26;
              }
              else
              {
                dword_1801C0000 = 0;
              }
            }
            RtlLeaveCriticalSection(&CriticalSection);
          }
          return v8;
        }
        v28 = L"Domain";
        goto LABEL_65;
      }
      v15 = v14 - 1;
      if ( !v15 )
        goto LABEL_31;
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( v18 != 1 )
            {
              NameFromReg = -1073741811;
LABEL_72:
              v6 = (unsigned int)NameFromReg;
              goto LABEL_3;
            }
LABEL_31:
            if ( !lpBuffer )
            {
              v30 = 0;
              nSizea = 0;
              GetComputerNameExW(ComputerNameDnsHostname, 0LL, &nSizea);
              if ( NtCurrentTeb()->LastErrorValue != 234 )
                return 0;
              goto LABEL_33;
            }
            nSizea = *nSize;
            if ( GetComputerNameExW(ComputerNameDnsHostname, lpBuffer, &nSizea) )
            {
              lpBuffer[nSizea++] = 46;
              v30 = *nSize - nSizea;
              if ( GetComputerNameExW(ComputerNameDnsDomain, &lpBuffer[nSizea], &v30) )
              {
                v20 = v30;
                if ( v30 )
                {
                  if ( v30 == 1 && lpBuffer[nSizea] == 46 )
                  {
                    v20 = 0;
                    lpBuffer[nSizea] = 0;
                    v30 = 0;
                  }
                }
                else
                {
                  lpBuffer[--nSizea] = 0;
                  v20 = v30;
                }
                *nSize = nSizea + v20;
                goto LABEL_43;
              }
              if ( NtCurrentTeb()->LastErrorValue == 234 )
              {
LABEL_34:
                NameFromReg = -2147483643;
                *nSize = v30 + nSizea;
                goto LABEL_72;
              }
            }
            else if ( NtCurrentTeb()->LastErrorValue == 234 )
            {
              v30 = 0;
LABEL_33:
              GetComputerNameExW(ComputerNameDnsDomain, 0LL, &v30);
              if ( NtCurrentTeb()->LastErrorValue != 234 )
                return 0;
              goto LABEL_34;
            }
            *nSize = 0;
            return 0;
          }
          goto LABEL_62;
        }
LABEL_66:
        v28 = L"Hostname";
LABEL_65:
        v29 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
LABEL_70:
        NameFromReg = BasepGetNameFromReg(v29, v28, lpBuffer, nSize);
        goto LABEL_71;
      }
    }
    NameFromReg = BasepGetNameFromReg(
                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                    L"ComputerName",
                    lpBuffer,
                    nSize);
    if ( NameFromReg >= 0 )
      goto LABEL_43;
    if ( NameFromReg == -2147483643 )
      goto LABEL_71;
    v28 = L"ComputerName";
    v29 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
    goto LABEL_70;
  }
  v6 = 3221225485LL;
LABEL_3:
  BaseSetLastNTError(v6);
  return 0;
}
