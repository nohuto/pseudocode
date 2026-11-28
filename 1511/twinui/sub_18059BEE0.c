/*
 * XREFs of sub_18059BEE0 @ 0x18059BEE0
 * Callers:
 *     sub_180496A6C @ 0x180496A6C (sub_180496A6C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180136D84 @ 0x180136D84 (sub_180136D84.c)
 *     sub_180136DD8 @ 0x180136DD8 (sub_180136DD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F7058 @ 0x1801F7058 (sub_1801F7058.c)
 *     sub_18059BA88 @ 0x18059BA88 (sub_18059BA88.c)
 *     sub_18059C890 @ 0x18059C890 (sub_18059C890.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_18059BEE0(__int64 *a1, _QWORD *a2, const WCHAR **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  HSTRING_HEADER *v11; // rbx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdi
  _BYTE v16[8]; // [rsp+28h] [rbp-39h] BYREF
  const WCHAR *v17; // [rsp+30h] [rbp-31h] BYREF
  __int64 v18; // [rsp+38h] [rbp-29h] BYREF
  const WCHAR *v19; // [rsp+40h] [rbp-21h] BYREF
  __int64 v20; // [rsp+48h] [rbp-19h] BYREF
  __int64 v21; // [rsp+50h] [rbp-11h] BYREF
  __int64 v22[3]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+88h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v22[1] = -2LL;
  v22[0] = 0LL;
  v5 = sub_18059BA88(*a1, (__int64)v22);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v24 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet", 0x28u, 0x27u);
    v7 = sub_180057B88(v24, (__int64)&v19);
    v6 = v7;
    v24 = 0LL;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 244, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
LABEL_20:
      sub_1800CA7D0((__int64 *)&v19);
      goto LABEL_21;
    }
    v21 = 0LL;
    v8 = sub_180136D84(&v19, &v21);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 246, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v8);
LABEL_19:
      sub_180008184(&v21);
      goto LABEL_20;
    }
    v20 = 0LL;
    v24 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
    v9 = sub_1801F7058(v24, &v20);
    v6 = v9;
    v24 = 0LL;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 250, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v9);
LABEL_18:
      sub_180008184(&v20);
      goto LABEL_19;
    }
    v18 = 0LL;
    v17 = *a3;
    v10 = v20;
    v11 = sub_1800AD470(&hstringHeader, &v17);
    sub_180008184(&v18);
    v12 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v10 + 144LL))(
            v10,
            v11[1].Reserved.Reserved1,
            &v18);
    v6 = v12;
    v24 = 0LL;
    if ( v12 >= 0 )
    {
      v14 = v21;
      v24 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"FileToken", 0xAu, 9u);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v14 + 80LL))(v14, v24, v18, v16);
      v6 = v12;
      v24 = 0LL;
      if ( v12 >= 0 )
      {
        v22[2] = (__int64)&v17;
        v17 = v19;
        sub_180136DD8(&v17);
        v12 = sub_18059C890(v22, *a2, &v17);
        v6 = v12;
        if ( v12 >= 0 )
        {
          v6 = 0;
          goto LABEL_17;
        }
        v13 = 260;
      }
      else
      {
        v13 = 258;
      }
    }
    else
    {
      v13 = 256;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v12);
LABEL_17:
    sub_180008184(&v18);
    goto LABEL_18;
  }
  sub_1800E45D0((int)retaddr, 238, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
LABEL_21:
  sub_180008184(v22);
  return v6;
}
