/*
 * XREFs of sub_180256264 @ 0x180256264
 * Callers:
 *     sub_18025654C @ 0x18025654C (sub_18025654C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_180256114 @ 0x180256114 (sub_180256114.c)
 *     sub_18025654C @ 0x18025654C (sub_18025654C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256C28 @ 0x180256C28 (sub_180256C28.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 */

__int64 __fastcall sub_180256264(__int64 a1, __int64 *a2, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-69h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-61h] BYREF
  _DWORD v15[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  __int64 v17; // [rsp+40h] [rbp-49h]
  __int64 v18; // [rsp+48h] [rbp-41h]
  _DWORD v19[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h] BYREF
  __int64 v21; // [rsp+60h] [rbp-29h]
  __int64 v22; // [rsp+68h] [rbp-21h]
  __int64 v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h]
  __int64 v25; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-1h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+17h]

  v13 = 0LL;
  v27 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v6 = sub_180253658(v27, (__int64 *)&v13);
  if ( v6 >= 0 )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    sub_1800C57DC((__int64)&hstringHeader);
    v7 = *a2;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *))(v7 + 24))(a2, &hstringHeader);
    if ( v6 >= 0 )
    {
      v6 = sub_180257338(a1, hstringHeader.Reserved.Reserved1, v13);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*a2 + 48))(a2, v19);
        if ( v6 >= 0 )
        {
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          sub_1800C57DC((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          v6 = sub_180256C28(v8, v19[0], v19[1], &v20);
          if ( v6 >= 0 )
          {
            v6 = sub_1802567E4(a1, L"Offset", v20, v13);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*a2 + 40))(a2, v15);
              if ( v6 >= 0 )
              {
                v16 = 0LL;
                v17 = 0LL;
                v18 = 0LL;
                sub_1800C57DC((__int64)&v16);
                v17 = -1LL;
                v18 = -1LL;
                v6 = sub_180256C28(v9, v15[0], v15[1], &v16);
                if ( v6 >= 0 )
                {
                  v6 = sub_1802567E4(a1, L"Size", v16, v13);
                  if ( v6 >= 0 )
                  {
                    v6 = sub_180256114(a1, a2, (__int64)v13);
                    if ( v6 >= 0 )
                    {
                      v23 = 0LL;
                      v24 = 0LL;
                      v25 = 0LL;
                      sub_1800C57DC((__int64)&v23);
                      v10 = *a2;
                      v24 = -1LL;
                      v25 = -1LL;
                      if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v10 + 32))(a2, &v23) >= 0 && v23 )
                        v6 = sub_1802567E4(a1, L"Data", v23, v13);
                      v14 = 0LL;
                      sub_18008C238(&v14);
                      if ( (*(int (__fastcall **)(__int64 *, volatile signed __int32 **))(*a2 + 56))(a2, &v14) >= 0 )
                        v6 = sub_18025654C(a1, v14, v13);
                      if ( v6 >= 0 )
                        v6 = sub_180256040(v11, v13, a3);
                      sub_18008C238(&v14);
                      sub_1800C57DC((__int64)&v23);
                    }
                  }
                }
                sub_1800C57DC((__int64)&v16);
              }
            }
          }
          sub_1800C57DC((__int64)&v20);
        }
      }
    }
    sub_1800C57DC((__int64)&hstringHeader);
  }
  sub_180008184((__int64 *)&v13);
  return (unsigned int)v6;
}
