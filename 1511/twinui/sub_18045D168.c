/*
 * XREFs of sub_18045D168 @ 0x18045D168
 * Callers:
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455E78 @ 0x180455E78 (sub_180455E78.c)
 *     sub_18045F1E8 @ 0x18045F1E8 (sub_18045F1E8.c)
 *     sub_18045F7DC @ 0x18045F7DC (sub_18045F7DC.c)
 *     sub_1804877B4 @ 0x1804877B4 (sub_1804877B4.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 *     sub_180556E08 @ 0x180556E08 (sub_180556E08.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18045D168(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rcx
  unsigned __int64 v4; // r15
  PCWSTR StringRawBuffer; // rax
  unsigned int v6; // r12d
  int v7; // ebx
  const WCHAR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h]
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]

  v22 = -2LL;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 376);
  if ( *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 == 1 )
    {
      v4 = -1LL;
      if ( !WindowsIsStringEmpty(*(HSTRING *)(v3 + 144)) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 144LL), 0LL);
        v6 = sub_180455E78(a1, (__int64)(StringRawBuffer + 1));
        if ( v6 != -1 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 408) + 48LL))(*(_QWORD *)(a1 + 408), v6);
      }
      pv = 0LL;
      v7 = -2147467259;
      if ( !WindowsIsStringEmpty(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 168LL)) )
      {
        CoTaskMemFree(pv);
        v8 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 168LL), 0LL);
        do
          ++v4;
        while ( v8[v4] );
        v7 = sub_1800B2050((__int64)&pv, v9, v8, v4, v19, &pv);
        if ( v7 >= 0 )
          goto LABEL_13;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 376) + 80LL) )
      {
        CoTaskMemFree(pv);
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(*(_QWORD *)(a1 + 376) + 80LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(a1 + 376) + 80LL),
               2147684353LL,
               &pv);
      }
      if ( v7 >= 0 )
LABEL_13:
        sub_18045F7DC(a1, pv);
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 408) + 56LL))(*(_QWORD *)(a1 + 408), &v21) >= 0 )
      {
        v23 = 0LL;
        v10 = *(_QWORD *)(a1 + 696);
        sub_180008184(&v23);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v21, &v23) >= 0 )
          sub_18045F1E8(a1, v23, 1LL);
        sub_180008184(&v23);
      }
      CoTaskMemFree(pv);
    }
    goto LABEL_42;
  }
  if ( (*(_BYTE *)(v3 + 12) & 0x50) != 0x50 )
  {
LABEL_42:
    if ( (int)sub_1804877B4(a1 + 320, &v21) >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 48LL))(
                             *(_QWORD *)(a1 + 736),
                             v21);
    return (unsigned int)v2;
  }
  v2 = sub_180556E08(*(_QWORD *)(v3 + 88), &v23);
  if ( v2 < 0 )
    return (unsigned int)v2;
  pv = 0LL;
  v11 = v23 - 0x4E80A03BA990AE9FLL;
  if ( v23 == 0x4E80A03BA990AE9FLL )
    v11 = v24 - 0x44150D71299BC94LL;
  if ( !v11 )
  {
    LocalFree(0LL);
    v14 = 1263LL;
LABEL_37:
    v2 = sub_180547BE4(&pv, v14, v12, v13);
    goto LABEL_39;
  }
  v15 = v23 - 0x4A939CD27B0DB17DLL;
  if ( v23 == 0x4A939CD27B0DB17DLL )
    v15 = v24 - 0x7C2E0289CC463397LL;
  if ( !v15 )
  {
    LocalFree(0LL);
    v14 = 1265LL;
    goto LABEL_37;
  }
  v16 = v23 - 0x4FFEC86A2112AB0ALL;
  if ( v23 == 0x4FFEC86A2112AB0ALL )
    v16 = v24 - 0x2E01476EE90D68A3LL;
  if ( !v16 )
  {
    LocalFree(0LL);
    v14 = 1262LL;
    goto LABEL_37;
  }
  v17 = v23 - 0x4AF45643491E922FLL;
  if ( v23 == 0x4AF45643491E922FLL )
    v17 = v24 - 0x74818D137A4EEBA7LL;
  if ( !v17 )
  {
    LocalFree(0LL);
    v14 = 1264LL;
    goto LABEL_37;
  }
  v2 = -2147418113;
LABEL_39:
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 248) + 104LL))(*(_QWORD *)(a1 + 248), pv);
  LocalFree(pv);
  if ( v2 >= 0 )
    goto LABEL_42;
  return (unsigned int)v2;
}
