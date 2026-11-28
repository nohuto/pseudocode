/*
 * XREFs of sub_18059C890 @ 0x18059C890
 * Callers:
 *     sub_18059BC78 @ 0x18059BC78 (sub_18059BC78.c)
 *     sub_18059BDA8 @ 0x18059BDA8 (sub_18059BDA8.c)
 *     sub_18059BEE0 @ 0x18059BEE0 (sub_18059BEE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B0FCC @ 0x1802B0FCC (sub_1802B0FCC.c)
 *     sub_1804E99B8 @ 0x1804E99B8 (sub_1804E99B8.c)
 *     sub_18059B4D4 @ 0x18059B4D4 (sub_18059B4D4.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18059C890(_QWORD *a1, const WCHAR *a2, WCHAR *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rsi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // r14
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h] BYREF
  const WCHAR *v20[3]; // [rsp+50h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-1h] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v20[1] = (const WCHAR *)-2LL;
  v20[0] = a2;
  v20[2] = a3;
  v18 = 0LL;
  v22 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.System.LauncherOptions", 0x1Fu, 0x1Eu);
  v5 = sub_1804E99B8(v22, &v18);
  v6 = v5;
  v22 = 0LL;
  if ( v5 >= 0 )
  {
    v16 = 0LL;
    v7 = sub_1802B0FCC(&v18, &v16);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = v16;
      v10 = sub_1800AD470(&hstringHeader, v20);
      v7 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v9 + 56LL))(v9, v10[1].Reserved.Reserved1);
      v6 = v7;
      v22 = 0LL;
      if ( v7 >= 0 )
      {
        v17 = 0LL;
        v22 = 0LL;
        sub_1800AD4D8(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
        v11 = sub_18059B4D4(v22, &v17);
        v6 = v11;
        v22 = 0LL;
        if ( v11 >= 0 )
        {
          v19 = 0LL;
          v12 = *(_QWORD *)a3 & -(__int64)(*(_QWORD *)a3 != 0LL);
          v13 = v17;
          sub_180008184(&v19);
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v13 + 64LL))(
                  v13,
                  *a1,
                  v18,
                  v12,
                  &v19);
          v6 = v14;
          if ( v14 >= 0 )
          {
            sub_180008184(&v19);
            sub_180008184(&v17);
            sub_180008184(&v16);
            v6 = 0;
            goto LABEL_15;
          }
          sub_1800E45D0((int)retaddr, 152, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v14);
          sub_180008184(&v19);
        }
        else
        {
          sub_1800E45D0((int)retaddr, 146, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v11);
        }
        sub_180008184(&v17);
        goto LABEL_6;
      }
      v8 = 140;
    }
    else
    {
      v8 = 138;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
LABEL_6:
    sub_180008184(&v16);
    goto LABEL_15;
  }
  sub_1800E45D0((int)retaddr, 136, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
LABEL_15:
  sub_180008184(&v18);
  sub_1800CA7D0((__int64 *)a3);
  return v6;
}
