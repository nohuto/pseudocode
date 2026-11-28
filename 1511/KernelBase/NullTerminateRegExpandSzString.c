/*
 * XREFs of NullTerminateRegExpandSzString @ 0x180027CAC
 * Callers:
 *     RegGetValueW @ 0x18001ED10 (RegGetValueW.c)
 *     FixRegData @ 0x18005F438 (FixRegData.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     RegQueryValueExA @ 0x18001DAF0 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     _ExpandRegString @ 0x180027B34 (_ExpandRegString.c)
 *     NullTerminateRegSzString @ 0x180027F10 (NullTerminateRegSzString.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall NullTerminateRegExpandSzString(
        HKEY a1,
        const CHAR *a2,
        _DWORD *a3,
        CHAR *a4,
        DWORD *a5,
        DWORD a6,
        DWORD cbData,
        char a8)
{
  char v8; // bp
  unsigned int LastError; // ebx
  unsigned int v11; // r13d
  DWORD *v12; // r12
  unsigned int v13; // eax
  DWORD v14; // r15d
  DWORD v15; // edi
  CHAR *v16; // rsi
  PVOID lpData; // rax
  void *v19; // rbp
  char v20; // si
  LSTATUS v21; // eax
  DWORD Type; // [rsp+30h] [rbp-48h] BYREF
  DWORD v23[17]; // [rsp+34h] [rbp-44h] BYREF

  v8 = a8;
  LastError = cbData;
  v11 = 2 - (a8 != 0);
  if ( !cbData && a4 )
  {
    v12 = a5;
    v13 = NullTerminateRegSzString((_DWORD)a4, (_DWORD)a5, a6, 0, a8);
    LastError = v13;
    if ( v13 )
    {
      v14 = 0;
      if ( v13 != 234 )
      {
        v15 = 0;
        goto LABEL_6;
      }
    }
    else
    {
      v14 = a6;
    }
    v15 = *a5;
LABEL_6:
    v16 = a4;
    goto LABEL_7;
  }
  v12 = a5;
  v14 = 0;
  if ( !cbData || cbData == 234 )
    v15 = v11 + *a5;
  else
    v15 = 0;
  v16 = 0LL;
LABEL_7:
  if ( !v15 )
    goto LABEL_29;
  if ( v14 )
  {
LABEL_9:
    v23[0] = v15 / v11;
    LastError = ExpandRegString(v16, v14 / v11, v23, v8);
    if ( v11 * v23[0] > v15 )
      v15 = v11 * v23[0];
    *v12 = v15;
    if ( LastError )
    {
      if ( LastError == 234 )
        LastError = a4 != 0LL ? 0xEA : 0;
    }
    else if ( v15 > a6 && a4 )
    {
      LastError = 234;
    }
    if ( v16 != a4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    return LastError;
  }
  cbData = v15;
  lpData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v15);
  v19 = lpData;
  if ( !lpData )
  {
    LastError = GetLastError();
    goto LABEL_28;
  }
  if ( v16 )
  {
    memcpy_0(lpData, v16, v15 - v11);
  }
  else
  {
    v20 = a8;
    if ( a8 )
      v21 = RegQueryValueExA(a1, a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
    else
      v21 = RegQueryValueExW(a1, (LPCWSTR)a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
    if ( v21 || Type != *a3 || (unsigned int)NullTerminateRegSzString((_DWORD)v19, (unsigned int)&cbData, v15, 0, v20) )
    {
      LastError = 1003;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
      v19 = 0LL;
    }
  }
  if ( v19 )
  {
    v14 = v15;
    v16 = (CHAR *)v19;
    v15 = cbData;
LABEL_28:
    v8 = a8;
LABEL_29:
    if ( !v14 )
      return LastError;
    goto LABEL_9;
  }
  return LastError;
}
