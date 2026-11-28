/*
 * XREFs of GetSystemInfoInternal @ 0x180013D78
 * Callers:
 *     GetSystemInfo @ 0x180013C80 (GetSystemInfo.c)
 *     GetNativeSystemInfo @ 0x180013D00 (GetNativeSystemInfo.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

int __fastcall GetSystemInfoInternal(__int64 a1, _WORD *a2, _WORD *a3)
{
  bool v6; // zf
  int v7; // eax
  int v8; // ecx
  struct _PEB *v9; // rax
  _BYTE ProcessInformation[36]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+54h] [rbp-24h]

  memset_0(a3, 0, 0x30uLL);
  *a3 = *a2;
  a3[1] = 0;
  *((_DWORD *)a3 + 1) = *(_DWORD *)(a1 + 8);
  *((_QWORD *)a3 + 1) = *(_QWORD *)(a1 + 32);
  *((_QWORD *)a3 + 2) = *(_QWORD *)(a1 + 40);
  *((_QWORD *)a3 + 3) = *(_QWORD *)(a1 + 48);
  *((_DWORD *)a3 + 8) = *(char *)(a1 + 56);
  a3[22] = a2[1];
  a3[23] = a2[2];
  if ( *a2 )
  {
    v6 = *a2 == 9;
    v7 = 0;
    v8 = 8664;
  }
  else
  {
    if ( a2[1] == 3 )
    {
      *((_DWORD *)a3 + 9) = 386;
      goto LABEL_6;
    }
    v6 = a2[1] == 4;
    v7 = 586;
    v8 = 486;
  }
  if ( v6 )
    v7 = v8;
  *((_DWORD *)a3 + 9) = v7;
LABEL_6:
  *((_DWORD *)a3 + 10) = *(_DWORD *)(a1 + 24);
  v9 = NtCurrentPeb();
  if ( (v9->ProcessParameters->Flags & 0x80000000) == 0 )
  {
    LODWORD(v9) = NtQueryInformationProcess(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    ProcessImageInformation,
                    ProcessInformation,
                    0x40u,
                    0LL);
    if ( (int)v9 < 0 )
    {
      LODWORD(v9) = BaseSetLastNTError((unsigned int)v9);
    }
    else if ( v12 >= 0x30033 )
    {
      return (int)v9;
    }
    *((_DWORD *)a3 + 11) = 0;
  }
  return (int)v9;
}
