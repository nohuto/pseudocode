/*
 * XREFs of GetComputerNameExW @ 0x180061DB0
 * Callers:
 *     GetComputerNameExW @ 0x180061DB0 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x180082F00 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800E9BA8 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     GetEnvironmentVariableW @ 0x180042720 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     GetComputerNameExW @ 0x180061DB0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x180062164 (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x1800621BC (BasepGetValueFromReg.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  DWORD v6; // eax
  ULONG v8; // ecx
  DWORD EnvironmentVariableW; // eax
  COMPUTER_NAME_FORMAT v10; // ecx
  BOOL v11; // esi
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  DWORD v15; // ecx
  int v16; // ecx
  int NameFromReg; // eax
  int v18; // ecx
  const wchar_t *v19; // rdx
  const WCHAR *v20; // rcx
  NTSTATUS v21; // ecx
  int ValueFromReg; // eax
  int v23; // edx
  bool v24; // sf
  int v25; // eax
  _WORD *Heap; // rax
  _WORD *v27; // rdx
  __int64 v28; // rax
  int v29; // ecx
  DWORD v30; // [rsp+20h] [rbp-20h] BYREF
  int v31; // [rsp+24h] [rbp-1Ch] BYREF
  int v32; // [rsp+28h] [rbp-18h]
  _WORD *v33; // [rsp+30h] [rbp-10h]
  DWORD nSizea; // [rsp+78h] [rbp+38h] BYREF

  v31 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v21 = -1073741811;
    goto LABEL_40;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v8 = 87;
LABEL_10:
    RtlSetLastWin32Error(v8);
    return 0;
  }
  if ( (unsigned int)NameType > ComputerNameDnsFullyQualified
    || (EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize),
        (v32 = EnvironmentVariableW) == 0) )
  {
    if ( (NameType & 0xFFFFFFFB) == 0 && Src )
    {
      v6 = dword_1802320C8 + 1;
      if ( *nSize >= dword_1802320C8 + 1 )
      {
        *nSize = dword_1802320C8;
        memcpy_0(lpBuffer, Src, 2LL * v6);
        return 1;
      }
      *nSize = v6;
      v8 = 234;
      goto LABEL_10;
    }
    if ( lpBuffer && *nSize )
      *lpBuffer = 0;
    v10 = NameType;
    v11 = 1;
    if ( v10 == ComputerNameNetBIOS )
    {
LABEL_30:
      NameFromReg = BasepGetNameFromReg(
                      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                      L"ComputerName",
                      lpBuffer,
                      nSize);
      if ( NameFromReg >= 0 )
        goto LABEL_31;
      if ( NameFromReg == -2147483643 )
      {
LABEL_38:
        if ( NameFromReg < 0 )
        {
LABEL_39:
          v21 = NameFromReg;
LABEL_40:
          BaseSetLastNTError(v21);
          return 0;
        }
LABEL_31:
        if ( dword_18023169C && (NameType & 0xFFFFFFFB) == 0 )
        {
          RtlEnterCriticalSection(&stru_1802320D0);
          v32 = 4;
          ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v31);
          if ( ValueFromReg < 0 || (v23 = v31) == 0 )
          {
            v32 = 4;
            ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"SystemSetupInProgress", &v31);
            v23 = v31;
          }
          v24 = ValueFromReg < 0;
          v25 = dword_18023169C;
          if ( !v24 )
          {
            if ( v23 )
              v25 = 0;
            dword_18023169C = v25;
          }
          if ( v25 && !Src )
          {
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
            v33 = Heap;
            if ( Heap )
            {
              memcpy_0(Heap, lpBuffer, 2LL * *nSize);
              v27 = v33;
              v28 = -1LL;
              v33[*nSize] = 0;
              do
                ++v28;
              while ( v27[v28] );
              dword_1802320C8 = v28;
              Src = v27;
            }
            else
            {
              dword_18023169C = 0;
            }
          }
          RtlLeaveCriticalSection(&stru_1802320D0);
        }
        return v11;
      }
      v19 = L"ComputerName";
      v20 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
LABEL_37:
      NameFromReg = BasepGetNameFromReg(v20, v19, lpBuffer, nSize);
      goto LABEL_38;
    }
    v12 = v10 - 1;
    if ( !v12 )
      goto LABEL_35;
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
        goto LABEL_23;
      v16 = v14 - 1;
      if ( !v16 )
        goto LABEL_30;
      v18 = v16 - 1;
      if ( !v18 )
      {
LABEL_35:
        v19 = L"Hostname";
LABEL_36:
        v20 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
        goto LABEL_37;
      }
      v29 = v18 - 1;
      if ( v29 )
      {
        if ( v29 != 1 )
        {
          NameFromReg = -1073741811;
          goto LABEL_39;
        }
LABEL_23:
        if ( lpBuffer )
        {
          nSizea = *nSize;
          if ( GetComputerNameExW(ComputerNameDnsHostname, lpBuffer, &nSizea) )
          {
            lpBuffer[nSizea++] = 46;
            v30 = *nSize - nSizea;
            if ( GetComputerNameExW(ComputerNameDnsDomain, &lpBuffer[nSizea], &v30) )
            {
              v15 = v30;
              if ( v30 )
              {
                if ( v30 == 1 && lpBuffer[nSizea] == 46 )
                {
                  v15 = 0;
                  lpBuffer[nSizea] = 0;
                  v30 = 0;
                }
              }
              else
              {
                lpBuffer[--nSizea] = 0;
                v15 = v30;
              }
              *nSize = nSizea + v15;
              goto LABEL_31;
            }
            if ( NtCurrentTeb()->LastErrorValue != 234 )
            {
LABEL_75:
              *nSize = 0;
              return 0;
            }
            goto LABEL_46;
          }
          if ( NtCurrentTeb()->LastErrorValue != 234 )
            goto LABEL_75;
          v30 = 0;
        }
        else
        {
          v30 = 0;
          nSizea = 0;
          GetComputerNameExW(ComputerNameDnsHostname, 0LL, &nSizea);
          if ( NtCurrentTeb()->LastErrorValue != 234 )
            return 0;
        }
        GetComputerNameExW(ComputerNameDnsDomain, 0LL, &v30);
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          return 0;
LABEL_46:
        NameFromReg = -2147483643;
        *nSize = v30 + nSizea;
        goto LABEL_39;
      }
    }
    NameFromReg = BasepGetNameFromReg(
                    L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSclient",
                    L"PrimaryDnsSuffix",
                    lpBuffer,
                    nSize);
    if ( NameFromReg >= 0 )
      goto LABEL_31;
    if ( NameFromReg == -2147483643 )
      goto LABEL_38;
    v19 = L"Domain";
    goto LABEL_36;
  }
  if ( *nSize < EnvironmentVariableW )
  {
    v11 = 0;
    RtlSetLastWin32Error(0xEAu);
    EnvironmentVariableW = v32;
  }
  else
  {
    v11 = 1;
  }
  *nSize = EnvironmentVariableW;
  return v11;
}
