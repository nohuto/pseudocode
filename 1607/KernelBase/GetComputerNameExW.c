/*
 * XREFs of GetComputerNameExW @ 0x18005D550
 * Callers:
 *     GetComputerNameExW @ 0x18005D550 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x180077680 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800CAC40 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     GetEnvironmentVariableW @ 0x18002E890 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     GetComputerNameExW @ 0x18005D550 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x18005D90C (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x18005D968 (BasepGetValueFromReg.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  DWORD v6; // eax
  DWORD EnvironmentVariableW; // eax
  ULONG v9; // ecx
  COMPUTER_NAME_FORMAT v10; // ecx
  BOOL v11; // esi
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  DWORD v15; // ecx
  int NameFromReg; // eax
  int ValueFromReg; // eax
  int v18; // edx
  bool v19; // sf
  int v20; // eax
  _WORD *Heap; // rax
  _WORD *v22; // rdx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // ecx
  const wchar_t *v26; // rdx
  const WCHAR *v27; // rcx
  NTSTATUS v28; // ecx
  int v29; // ecx
  DWORD v30; // [rsp+20h] [rbp-20h] BYREF
  int v31; // [rsp+24h] [rbp-1Ch] BYREF
  int v32; // [rsp+28h] [rbp-18h]
  _WORD *v33; // [rsp+30h] [rbp-10h]
  DWORD nSizea; // [rsp+78h] [rbp+38h] BYREF

  v31 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v28 = -1073741811;
    goto LABEL_58;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v9 = 87;
LABEL_14:
    RtlSetLastWin32Error(v9);
    return 0;
  }
  if ( (unsigned int)NameType > ComputerNameDnsFullyQualified
    || (EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize),
        (v32 = EnvironmentVariableW) == 0) )
  {
    if ( (NameType & 0xFFFFFFFB) == 0 && Src )
    {
      v6 = dword_1801F1F08 + 1;
      if ( *nSize >= dword_1801F1F08 + 1 )
      {
        *nSize = dword_1801F1F08;
        memcpy_0(lpBuffer, Src, 2LL * v6);
        return 1;
      }
      *nSize = v6;
      v9 = 234;
      goto LABEL_14;
    }
    if ( lpBuffer && *nSize )
      *lpBuffer = 0;
    v10 = NameType;
    v11 = 1;
    if ( v10 )
    {
      v12 = v10 - 1;
      if ( !v12 )
      {
LABEL_49:
        v26 = L"Hostname";
LABEL_50:
        v27 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
        goto LABEL_51;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
LABEL_59:
        NameFromReg = BasepGetNameFromReg(
                        L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSclient",
                        L"PrimaryDnsSuffix",
                        lpBuffer,
                        nSize);
        if ( NameFromReg >= 0 )
          goto LABEL_30;
        if ( NameFromReg == -2147483643 )
          goto LABEL_52;
        v26 = L"Domain";
        goto LABEL_50;
      }
      v14 = v13 - 1;
      if ( !v14 )
        goto LABEL_23;
      v24 = v14 - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( !v25 )
          goto LABEL_49;
        v29 = v25 - 1;
        if ( v29 )
        {
          if ( v29 != 1 )
          {
            NameFromReg = -1073741811;
            goto LABEL_57;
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
                goto LABEL_30;
              }
              if ( NtCurrentTeb()->LastErrorValue != 234 )
              {
LABEL_76:
                *nSize = 0;
                return 0;
              }
              goto LABEL_56;
            }
            if ( NtCurrentTeb()->LastErrorValue != 234 )
              goto LABEL_76;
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
LABEL_56:
          NameFromReg = -2147483643;
          *nSize = v30 + nSizea;
LABEL_57:
          v28 = NameFromReg;
LABEL_58:
          BaseSetLastNTError(v28);
          return 0;
        }
        goto LABEL_59;
      }
    }
    NameFromReg = BasepGetNameFromReg(
                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                    L"ComputerName",
                    lpBuffer,
                    nSize);
    if ( NameFromReg >= 0 )
      goto LABEL_30;
    if ( NameFromReg == -2147483643 )
    {
LABEL_52:
      if ( NameFromReg < 0 )
        goto LABEL_57;
LABEL_30:
      if ( dword_1801F12DC && (NameType & 0xFFFFFFFB) == 0 )
      {
        RtlEnterCriticalSection(&CriticalSection);
        v32 = 4;
        ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v31);
        if ( ValueFromReg < 0 || (v18 = v31) == 0 )
        {
          v32 = 4;
          ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"SystemSetupInProgress", &v31);
          v18 = v31;
        }
        v19 = ValueFromReg < 0;
        v20 = dword_1801F12DC;
        if ( !v19 )
        {
          if ( v18 )
            v20 = 0;
          dword_1801F12DC = v20;
        }
        if ( v20 && !Src )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
          v33 = Heap;
          if ( Heap )
          {
            memcpy_0(Heap, lpBuffer, 2LL * *nSize);
            v22 = v33;
            v23 = -1LL;
            v33[*nSize] = 0;
            do
              ++v23;
            while ( v22[v23] );
            dword_1801F1F08 = v23;
            Src = v22;
          }
          else
          {
            dword_1801F12DC = 0;
          }
        }
        RtlLeaveCriticalSection(&CriticalSection);
      }
      return v11;
    }
    v26 = L"ComputerName";
    v27 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
LABEL_51:
    NameFromReg = BasepGetNameFromReg(v27, v26, lpBuffer, nSize);
    goto LABEL_52;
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
