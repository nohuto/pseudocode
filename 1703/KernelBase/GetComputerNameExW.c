/*
 * XREFs of GetComputerNameExW @ 0x1800412F0
 * Callers:
 *     GetComputerNameExW @ 0x1800412F0 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x180084B50 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800E01D4 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     GetEnvironmentVariableW @ 0x18003DE80 (GetEnvironmentVariableW.c)
 *     GetComputerNameExW @ 0x1800412F0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x180042010 (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x180042068 (BasepGetValueFromReg.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  DWORD v6; // eax
  DWORD EnvironmentVariableW; // eax
  COMPUTER_NAME_FORMAT v9; // ecx
  BOOL v10; // esi
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  DWORD v14; // ecx
  ULONG v15; // ecx
  int v16; // ecx
  int v17; // ecx
  const wchar_t *v18; // rdx
  const WCHAR *v19; // rcx
  int NameFromReg; // eax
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
    goto LABEL_42;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v15 = 87;
LABEL_27:
    RtlSetLastWin32Error(v15);
    return 0;
  }
  if ( (unsigned int)NameType > ComputerNameDnsFullyQualified
    || (EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize),
        (v32 = EnvironmentVariableW) == 0) )
  {
    if ( (NameType & 0xFFFFFFFB) == 0 && Src )
    {
      v6 = dword_180218F48 + 1;
      if ( *nSize >= dword_180218F48 + 1 )
      {
        *nSize = dword_180218F48;
        memcpy_0(lpBuffer, Src, 2LL * v6);
        return 1;
      }
      *nSize = v6;
      v15 = 234;
      goto LABEL_27;
    }
    if ( lpBuffer && *nSize )
      *lpBuffer = 0;
    v9 = NameType;
    v10 = 1;
    if ( v9 )
    {
      v11 = v9 - 1;
      if ( !v11 )
      {
LABEL_31:
        v18 = L"Hostname";
LABEL_32:
        v19 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
LABEL_33:
        NameFromReg = BasepGetNameFromReg(v19, v18, lpBuffer, nSize);
        goto LABEL_34;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
LABEL_43:
        NameFromReg = BasepGetNameFromReg(
                        L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSclient",
                        L"PrimaryDnsSuffix",
                        lpBuffer,
                        nSize);
        if ( NameFromReg >= 0 )
          goto LABEL_35;
        if ( NameFromReg == -2147483643 )
        {
LABEL_34:
          if ( NameFromReg < 0 )
          {
LABEL_41:
            v21 = NameFromReg;
LABEL_42:
            BaseSetLastNTError(v21);
            return 0;
          }
LABEL_35:
          if ( dword_18021846C && (NameType & 0xFFFFFFFB) == 0 )
          {
            RtlEnterCriticalSection(&CriticalSection);
            v32 = 4;
            ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v31);
            if ( ValueFromReg < 0 || (v23 = v31) == 0 )
            {
              v32 = 4;
              ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"SystemSetupInProgress", &v31);
              v23 = v31;
            }
            v24 = ValueFromReg < 0;
            v25 = dword_18021846C;
            if ( !v24 )
            {
              if ( v23 )
                v25 = 0;
              dword_18021846C = v25;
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
                dword_180218F48 = v28;
                Src = v27;
              }
              else
              {
                dword_18021846C = 0;
              }
            }
            RtlLeaveCriticalSection(&CriticalSection);
          }
          return v10;
        }
        v18 = L"Domain";
        goto LABEL_32;
      }
      v13 = v12 - 1;
      if ( !v13 )
        goto LABEL_20;
      v16 = v13 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
          goto LABEL_31;
        v29 = v17 - 1;
        if ( v29 )
        {
          if ( v29 != 1 )
          {
            NameFromReg = -1073741811;
            goto LABEL_41;
          }
LABEL_20:
          if ( lpBuffer )
          {
            nSizea = *nSize;
            if ( GetComputerNameExW(ComputerNameDnsHostname, lpBuffer, &nSizea) )
            {
              lpBuffer[nSizea++] = 46;
              v30 = *nSize - nSizea;
              if ( GetComputerNameExW(ComputerNameDnsDomain, &lpBuffer[nSizea], &v30) )
              {
                v14 = v30;
                if ( v30 )
                {
                  if ( v30 == 1 && lpBuffer[nSizea] == 46 )
                  {
                    v14 = 0;
                    lpBuffer[nSizea] = 0;
                    v30 = 0;
                  }
                }
                else
                {
                  lpBuffer[--nSizea] = 0;
                  v14 = v30;
                }
                *nSize = nSizea + v14;
                goto LABEL_35;
              }
              if ( NtCurrentTeb()->LastErrorValue != 234 )
              {
LABEL_75:
                *nSize = 0;
                return 0;
              }
              goto LABEL_40;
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
LABEL_40:
          NameFromReg = -2147483643;
          *nSize = v30 + nSizea;
          goto LABEL_41;
        }
        goto LABEL_43;
      }
    }
    NameFromReg = BasepGetNameFromReg(
                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                    L"ComputerName",
                    lpBuffer,
                    nSize);
    if ( NameFromReg >= 0 )
      goto LABEL_35;
    if ( NameFromReg == -2147483643 )
      goto LABEL_34;
    v18 = L"ComputerName";
    v19 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
    goto LABEL_33;
  }
  if ( *nSize < EnvironmentVariableW )
  {
    v10 = 0;
    RtlSetLastWin32Error(0xEAu);
    EnvironmentVariableW = v32;
  }
  else
  {
    v10 = 1;
  }
  *nSize = EnvironmentVariableW;
  return v10;
}
