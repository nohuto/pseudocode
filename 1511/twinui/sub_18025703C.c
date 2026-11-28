/*
 * XREFs of sub_18025703C @ 0x18025703C
 * Callers:
 *     sub_180256DE0 @ 0x180256DE0 (sub_180256DE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802526E4 @ 0x1802526E4 (sub_1802526E4.c)
 *     sub_180252CC8 @ 0x180252CC8 (sub_180252CC8.c)
 *     sub_180252EAC @ 0x180252EAC (sub_180252EAC.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256F1C @ 0x180256F1C (sub_180256F1C.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 */

__int64 __fastcall sub_18025703C(__int64 a1, int a2, __int64 a3, __int64 (__fastcall ***a4)(_QWORD, void *, __int64 *))
{
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-59h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-51h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-49h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h]
  __int64 v19; // [rsp+48h] [rbp-31h]
  const WCHAR *v20; // [rsp+50h] [rbp-29h] BYREF
  __int64 v21; // [rsp+58h] [rbp-21h]
  __int64 v22; // [rsp+60h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-11h] BYREF
  __int64 v24; // [rsp+80h] [rbp+7h]

  v14 = 0LL;
  v24 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v8 = sub_180253658(v24, (__int64 *)&v14);
  if ( v8 >= 0 )
  {
    v8 = sub_1802567E4(a1, word_1806AE234, (const WCHAR *)L"L.Url", (__int64)v14);
    if ( v8 >= 0 )
    {
      v16 = 0LL;
      sub_180008184((__int64 *)&v16);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)a3 + 32LL))(a3, &v16);
      if ( v8 >= 0 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        sub_1800C57DC((__int64)&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        v8 = sub_180252EAC(a2, v16, (PWSTR *)&hstringHeader, (int *)&v15);
        if ( v8 >= 0 )
        {
          v8 = sub_180257338(a1, hstringHeader.Reserved.Reserved1, v14);
          if ( v8 >= 0 )
          {
            if ( (((_DWORD)v15 - 2) & 0xFFFFFFFD) == 0 )
            {
              v17 = 0LL;
              v18 = 0LL;
              v19 = 0LL;
              v20 = 0LL;
              v21 = 0LL;
              v22 = 0LL;
              if ( (_DWORD)v15 == 4 )
              {
                sub_1800C57DC((__int64)&v20);
                v21 = -1LL;
                v22 = -1LL;
                sub_1800C57DC((__int64)&v17);
                v18 = -1LL;
                v19 = -1LL;
                v9 = sub_180252CC8((__int64)v16, &v17, &v20);
              }
              else
              {
                sub_1800C57DC((__int64)&v20);
                v21 = -1LL;
                v22 = -1LL;
                sub_1800C57DC((__int64)&v17);
                v18 = -1LL;
                v19 = -1LL;
                v9 = sub_1802526E4(v16, (PWSTR *)&v17, (PWSTR *)&v20);
              }
              v8 = v9;
              if ( v9 >= 0 )
              {
                v8 = sub_1802567E4(a1, (const WCHAR *)L"AppId", v17, (__int64)v14);
                if ( v8 >= 0 )
                  v8 = sub_1802567E4(a1, (const WCHAR *)L"AppName", v20, (__int64)v14);
              }
              sub_1800C57DC((__int64)&v20);
              sub_1800C57DC((__int64)&v17);
            }
            if ( v8 >= 0 )
            {
              v15 = 0LL;
              sub_180008184((__int64 *)&v15);
              v8 = sub_18025376C(v10, &v15);
              if ( v8 >= 0 )
              {
                v8 = sub_180256F1C(a1, a3, v15);
                if ( v8 >= 0 )
                  v8 = sub_180256720(v11, (const WCHAR *)L"L", v15, (__int64)v14);
              }
              sub_180008184((__int64 *)&v15);
            }
          }
        }
        sub_1800C57DC((__int64)&hstringHeader);
      }
      sub_180008184((__int64 *)&v16);
      if ( v8 >= 0 )
        v8 = sub_180256040(v12, v14, a4);
    }
  }
  sub_180008184((__int64 *)&v14);
  return (unsigned int)v8;
}
