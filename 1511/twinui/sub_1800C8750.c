/*
 * XREFs of sub_1800C8750 @ 0x1800C8750
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 * Callees:
 *     sub_18003DE44 @ 0x18003DE44 (sub_18003DE44.c)
 *     sub_1800C898C @ 0x1800C898C (sub_1800C898C.c)
 *     sub_1800C8A28 @ 0x1800C8A28 (sub_1800C8A28.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800C8750(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), int a3)
{
  _DWORD *v5; // rcx
  __int64 v6; // rdi
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rbx
  LPWSTR FileNameW; // rax
  __int64 v10; // rcx
  bool v11; // [rsp+38h] [rbp-69h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-61h] BYREF
  __int64 v13; // [rsp+48h] [rbp-59h]
  __int64 v14; // [rsp+50h] [rbp-51h]
  int v15; // [rsp+58h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-41h] BYREF
  __int64 v17; // [rsp+70h] [rbp-31h]
  unsigned __int16 *UserData; // [rsp+78h] [rbp-29h] BYREF
  int v19; // [rsp+80h] [rbp-21h]
  int v20; // [rsp+84h] [rbp-1Dh]
  void *v21; // [rsp+88h] [rbp-19h]
  int v22; // [rsp+90h] [rbp-11h]
  int v23; // [rsp+94h] [rbp-Dh]
  const WCHAR *v24; // [rsp+98h] [rbp-9h]
  int v25; // [rsp+A0h] [rbp-1h]
  int v26; // [rsp+A4h] [rbp+3h]
  int *v27; // [rsp+A8h] [rbp+7h]
  __int64 v28; // [rsp+B0h] [rbp+Fh]
  bool *v29; // [rsp+B8h] [rbp+17h]
  __int64 v30; // [rsp+C0h] [rbp+1Fh]

  v17 = -2LL;
  v5 = *(_DWORD **)(sub_1800C898C() + 8);
  if ( v5 && *v5 )
  {
    pszPath = 0LL;
    v13 = -1LL;
    v14 = -1LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), LPCWSTR *))(*a2)[14])(a2, &pszPath);
    v6 = *(_QWORD *)(sub_1800C8A28() + 8);
    if ( *(_DWORD *)v6 > 5u
      && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
    {
      v7 = &pszDefault;
      v8 = &pszDefault;
      if ( pszPath )
        v8 = pszPath;
      FileNameW = 0LL;
      if ( v8 )
      {
        if ( PathIsFileSpecW(v8) )
          FileNameW = (LPWSTR)v8;
        else
          FileNameW = PathFindFileNameW(v8);
      }
      LODWORD(v10) = 0;
      if ( FileNameW )
      {
        v7 = FileNameW;
        v10 = -1LL;
        do
          ++v10;
        while ( FileNameW[v10] );
      }
      v24 = v7;
      v25 = 2 * v10 + 2;
      v26 = 0;
      v15 = a3;
      v27 = &v15;
      v28 = 4LL;
      v11 = sub_18003DE44(a2);
      v29 = &v11;
      v30 = 1LL;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806506BF - (unsigned int)&unk_180640368) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = *(unsigned __int16 **)(v6 + 8);
      v19 = *UserData;
      v20 = 2;
      v21 = &unk_1806506CA;
      v22 = 71;
      v23 = 1;
      EventWriteTransfer(*(_QWORD *)(v6 + 32), &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    if ( pszPath )
    {
      CoTaskMemFree((LPVOID)pszPath);
      pszPath = 0LL;
    }
    v13 = 0LL;
    v14 = 0LL;
  }
}
