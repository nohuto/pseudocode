/*
 * XREFs of NullTerminateRegExpandSzString @ 0x1800357C8
 * Callers:
 *     FixRegData @ 0x18000EB8C (FixRegData.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 * Callees:
 *     _ExpandRegString @ 0x180035A0C (_ExpandRegString.c)
 *     NullTerminateRegSzString @ 0x1800370E0 (NullTerminateRegSzString.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     RegQueryValueExA @ 0x180039110 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall NullTerminateRegExpandSzString(
        HKEY a1,
        const CHAR *a2,
        _DWORD *a3,
        void *a4,
        DWORD *a5,
        DWORD a6,
        DWORD cbData,
        char a8)
{
  DWORD LastError; // ebx
  unsigned int v10; // esi
  DWORD *v11; // r13
  DWORD v12; // eax
  DWORD v13; // r15d
  DWORD v14; // edi
  void *v15; // rbp
  DWORD v16; // eax
  unsigned int v17; // esi
  PVOID lpData; // rax
  void *v20; // rsi
  char v21; // bp
  LSTATUS v22; // eax
  unsigned int v23; // [rsp+30h] [rbp-48h]
  DWORD Type; // [rsp+34h] [rbp-44h] BYREF
  int v25; // [rsp+38h] [rbp-40h]

  LastError = cbData;
  v10 = 2 - (a8 != 0);
  v23 = v10;
  if ( !cbData && a4 )
  {
    v11 = a5;
    v12 = NullTerminateRegSzString((_DWORD)a4, (_DWORD)a5, a6, 0, a8);
    LastError = v12;
    if ( v12 )
    {
      v13 = 0;
      if ( v12 != 234 )
      {
        v14 = 0;
        goto LABEL_6;
      }
    }
    else
    {
      v13 = a6;
    }
    v14 = *a5;
LABEL_6:
    v15 = a4;
    goto LABEL_7;
  }
  v11 = a5;
  v13 = 0;
  if ( !cbData || cbData == 234 )
    v14 = v10 + *a5;
  else
    v14 = 0;
  v15 = 0LL;
LABEL_7:
  if ( !v14 )
    goto LABEL_29;
  if ( v13 )
  {
LABEL_9:
    v25 = v14 / v10;
    v16 = ExpandRegString(v15, v13 / v10);
    v17 = v25 * v10;
    LastError = v16;
    if ( v17 > v14 )
      v14 = v17;
    *v11 = v14;
    if ( v16 )
    {
      if ( v16 == 234 )
        LastError = a4 != 0LL ? 0xEA : 0;
    }
    else if ( v14 > a6 && a4 )
    {
      LastError = 234;
    }
    if ( v15 != a4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    return LastError;
  }
  cbData = v14;
  lpData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v14);
  v20 = lpData;
  if ( !lpData )
  {
    LastError = GetLastError();
    goto LABEL_28;
  }
  if ( v15 )
  {
    memcpy_0(lpData, v15, v14 - v23);
  }
  else
  {
    v21 = a8;
    if ( a8 )
      v22 = RegQueryValueExA(a1, a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
    else
      v22 = RegQueryValueExW(a1, (LPCWSTR)a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
    if ( v22 || Type != *a3 || (unsigned int)NullTerminateRegSzString((_DWORD)v20, (unsigned int)&cbData, v14, 0, v21) )
    {
      LastError = 1003;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      v20 = 0LL;
    }
  }
  if ( v20 )
  {
    v13 = v14;
    v15 = v20;
    v14 = cbData;
LABEL_28:
    v10 = v23;
LABEL_29:
    if ( !v13 )
      return LastError;
    goto LABEL_9;
  }
  return LastError;
}
