/*
 * XREFs of ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x140038DC4
 * Callers:
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x1400283D0 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1RegDeleteStack@@QEAA@XZ @ 0x140038958 (--1RegDeleteStack@@QEAA@XZ.c)
 *     ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x140038B28 (-Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?Pop@RegDeleteStack@@QEAAXXZ @ 0x140038BA4 (-Pop@RegDeleteStack@@QEAAXXZ.c)
 */

__int64 __fastcall SafeRegDeleteTree(HKEY a1, unsigned __int16 *a2)
{
  unsigned __int32 v2; // ebx
  HANDLE ProcessHeap; // rax
  int v4; // esi
  WCHAR *v5; // r12
  _QWORD *v6; // r14
  int v7; // edi
  LPCWSTR *v8; // rcx
  LSTATUS v9; // eax
  NTSTATUS v10; // ebx
  __int64 v11; // r15
  size_t v12; // r15
  HANDLE v13; // rax
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // r13
  __int64 v16; // rcx
  HANDLE v17; // rax
  HANDLE v18; // rax
  _QWORD *v20; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+48h] [rbp-8h]
  HKEY cchName; // [rsp+90h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+50h] BYREF

  cchName = a1;
  v21 = -1;
  v20 = 0LL;
  if ( !a2 )
  {
    v2 = 87;
    goto LABEL_31;
  }
  v2 = RegDeleteStack::Initialize((RegDeleteStack *)&v20, (HKEY)a2, a2);
  if ( v2 )
  {
LABEL_31:
    v4 = v2;
    goto LABEL_32;
  }
  ProcessHeap = GetProcessHeap();
  v4 = 8;
  v5 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, 0x406uLL);
  if ( !v5 )
  {
LABEL_32:
    v2 = v4;
    goto LABEL_33;
  }
LABEL_4:
  v6 = v20;
  v7 = v21;
  while ( 1 )
  {
    if ( v7 < 0 )
      goto LABEL_29;
    if ( v6 )
      v8 = (LPCWSTR *)&v6[2 * v7];
    else
      v8 = 0LL;
    if ( !v8 )
      goto LABEL_28;
    hKey = 0LL;
    v2 = RegOpenKeyExW((HKEY)*v8, v8[1], 8u, 0x2000000u, &hKey);
    if ( v2 )
      goto LABEL_29;
    LODWORD(cchName) = 514;
    v9 = RegEnumKeyExW(hKey, 0, v5, (LPDWORD)&cchName, 0LL, 0LL, 0LL, 0LL);
    v2 = v9;
    if ( v9 == 259 )
    {
      v10 = NtDeleteKey(hKey);
      RegCloseKey(hKey);
      hKey = 0LL;
      v2 = RtlNtStatusToDosError(v10);
      if ( v2 )
        goto LABEL_29;
      RegDeleteStack::Pop((RegDeleteStack *)&v20);
      goto LABEL_4;
    }
    if ( v9 )
      goto LABEL_25;
    if ( (unsigned int)cchName >= 0x202 )
      break;
    v5[(unsigned int)cchName] = 0;
    v11 = -1LL;
    do
      ++v11;
    while ( v5[v11] );
    v12 = v11 + 1;
    v13 = GetProcessHeap();
    v14 = (unsigned __int16 *)HeapAlloc(v13, 0, 2 * v12);
    v15 = v14;
    if ( !v14 )
    {
      RegCloseKey(hKey);
      v2 = 8;
      goto LABEL_29;
    }
    StringCchCopyW(v14, v12, (size_t *)v5);
    if ( !v6 )
    {
      v2 = 1359;
      goto LABEL_24;
    }
    if ( ++v7 >= 512 )
    {
      v2 = 8;
LABEL_24:
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v15);
LABEL_25:
      RegCloseKey(hKey);
      goto LABEL_29;
    }
    v2 = 0;
    v16 = 2LL * v7;
    v21 = v7;
    v6[v16] = hKey;
    v6[v16 + 1] = v15;
  }
  RegCloseKey(hKey);
LABEL_28:
  v2 = 1359;
LABEL_29:
  v18 = GetProcessHeap();
  HeapFree(v18, 0, v5);
LABEL_33:
  RegDeleteStack::~RegDeleteStack((void **)&v20);
  return v2;
}
