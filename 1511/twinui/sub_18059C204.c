/*
 * XREFs of sub_18059C204 @ 0x18059C204
 * Callers:
 *     sub_1804968C0 @ 0x1804968C0 (sub_1804968C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B0FCC @ 0x1802B0FCC (sub_1802B0FCC.c)
 *     sub_1804E99B8 @ 0x1804E99B8 (sub_1804E99B8.c)
 *     sub_18059B4D4 @ 0x18059B4D4 (sub_18059B4D4.c)
 *     sub_18059BA88 @ 0x18059BA88 (sub_18059BA88.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18059C204(__int64 *a1, const WCHAR **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // edx
  __int64 v8; // rsi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  __int64 v14; // [rsp+38h] [rbp-19h] BYREF
  __int64 v15; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16; // [rsp+48h] [rbp-9h] BYREF
  __int64 v17; // [rsp+50h] [rbp-1h] BYREF
  __int64 v18; // [rsp+58h] [rbp+7h] BYREF
  const WCHAR *v19[2]; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v19[1] = (const WCHAR *)-2LL;
  v16 = 0LL;
  v3 = sub_18059BA88(*a1, (__int64)&v16);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v14 = 0LL;
    v21 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.System.LauncherOptions", 0x1Fu, 0x1Eu);
    v5 = sub_1804E99B8(v21, &v14);
    v4 = v5;
    v21 = 0LL;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 277, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
LABEL_18:
      sub_180008184(&v14);
      goto LABEL_19;
    }
    v15 = 0LL;
    v6 = sub_1802B0FCC(&v14, &v15);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v19[0] = *a2;
      v8 = v15;
      v9 = sub_1800AD470(&hstringHeader, v19);
      v6 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v8 + 56LL))(v8, v9[1].Reserved.Reserved1);
      v4 = v6;
      v21 = 0LL;
      if ( v6 >= 0 )
      {
        v18 = 0LL;
        v21 = 0LL;
        sub_1800AD4D8(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
        v10 = sub_18059B4D4(v21, &v18);
        v4 = v10;
        v21 = 0LL;
        if ( v10 >= 0 )
        {
          v17 = 0LL;
          v11 = v18;
          sub_180008184(&v17);
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(
                  v11,
                  v16,
                  v14,
                  0LL,
                  &v17);
          v4 = v12;
          if ( v12 >= 0 )
            v4 = 0;
          else
            sub_1800E45D0((int)retaddr, 293, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v12);
          sub_180008184(&v17);
        }
        else
        {
          sub_1800E45D0((int)retaddr, 287, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v10);
        }
        sub_180008184(&v18);
        goto LABEL_17;
      }
      v7 = 281;
    }
    else
    {
      v7 = 279;
    }
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v6);
LABEL_17:
    sub_180008184(&v15);
    goto LABEL_18;
  }
  sub_1800E45D0((int)retaddr, 271, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v3);
LABEL_19:
  sub_180008184(&v16);
  return v4;
}
