/*
 * XREFs of sub_1802183F0 @ 0x1802183F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180206C7C @ 0x180206C7C (sub_180206C7C.c)
 *     sub_180401208 @ 0x180401208 (sub_180401208.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_1802183F0(__int64 a1, const WCHAR *a2, BOOL *a3, _DWORD *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v9; // rcx
  signed int v10; // esi
  HANDLE EventW; // rax
  signed __int32 LastError; // eax
  char v13; // al
  __int64 v14; // rdi
  __int64 v15; // r9
  HSTRING *v16; // rax
  int v17; // ecx
  BOOL v18; // eax
  __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF
  int v22; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-38h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v9 = *(_QWORD *)(a1 + 16);
  v10 = 0;
  if ( v9 )
  {
    WaitForSingleObject(*(HANDLE *)(v9 + 368), 0xFFFFFFFF);
    LeaveCriticalSection(v4);
    WaitForSingleObject(*(HANDLE *)(a1 + 64), 0xFFFFFFFF);
    EnterCriticalSection(v4);
  }
  if ( ((*(_QWORD *)(a1 + 72) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *(_QWORD *)(a1 + 72) = EventW;
    if ( EventW )
      goto LABEL_8;
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    if ( v10 >= 0 )
LABEL_8:
      v13 = 1;
    else
      v13 = 0;
    *(_BYTE *)(a1 + 80) = v13;
  }
  LeaveCriticalSection(v4);
  *a3 = 0;
  *a4 = 0;
  if ( v10 >= 0 )
  {
    v21 = 0LL;
    sub_180008184(&v21);
    v10 = sub_180401208(&v21);
    if ( v10 >= 0 )
    {
      v20 = 0LL;
      sub_180008184(&v20);
      v14 = v21;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, 5LL, &v20);
      if ( v10 >= 0 )
      {
        sub_1800B37D4((__int64)string, a2);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, HSTRING))(*(_QWORD *)v14 + 56LL))(
                v14,
                v20,
                1LL,
                string[0]);
        if ( v10 >= 0 )
        {
          v10 = sub_180566EDC(&_ImageBase, 9995LL, &pv, v15, v20);
          if ( v10 >= 0 )
          {
            sub_1800B37D4((__int64)string, (const WCHAR *)pv);
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, HSTRING))(*(_QWORD *)v14 + 56LL))(
                    v14,
                    v20,
                    2LL,
                    string[0]);
            if ( v10 >= 0 )
            {
              v16 = sub_180206C7C(string, L"Windows.SystemToast.AutoPlay");
              v10 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, int *))(*(_QWORD *)v14 + 32LL))(
                      v14,
                      v20,
                      *v16,
                      &v22);
              if ( v10 >= 0 )
              {
                EnterCriticalSection(v4);
                v17 = v22;
                v18 = !v22 && *(_BYTE *)(a1 + 80);
                *a3 = v18;
                *a4 = v17 == 1;
                *(_BYTE *)(a1 + 80) = 0;
                LeaveCriticalSection(v4);
              }
            }
            CoTaskMemFree(pv);
          }
        }
      }
      sub_180008184(&v20);
    }
    sub_180008184(&v21);
  }
  return (unsigned int)v10;
}
