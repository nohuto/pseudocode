/*
 * XREFs of sub_18005793C @ 0x18005793C
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034A18 @ 0x180034A18 (sub_180034A18.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_180057CE8 @ 0x180057CE8 (sub_180057CE8.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802060B4 @ 0x1802060B4 (sub_1802060B4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18005793C(IUnknown *punk, __int64 (__fastcall ***a2)(_QWORD, void *, void **))
{
  HRESULT v4; // edi
  int v5; // eax
  int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  void *ppvOut; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-31h] BYREF
  __int64 v25; // [rsp+48h] [rbp-29h] BYREF
  __int64 v26; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v28[8]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v29; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-1h]
  __int64 v31; // [rsp+78h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v33; // [rsp+98h] [rbp+27h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v31 = -2LL;
  v29 = 0LL;
  v24 = 0;
  ppvOut = 0LL;
  sub_1800CE624(&ppvOut);
  v4 = IUnknown_QueryService(punk, &CLSID_SID_LaunchSourceViewSizePreference, &stru_18060EB50, &ppvOut);
  if ( v4 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v24);
    v18 = v24;
    if ( v17 < 0 )
      v18 = 0;
    v24 = v18;
    v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v29);
    if ( v4 >= 0 )
      v4 = v29 == 0 ? 0x80070490 : 0;
  }
  sub_1800CE624(&ppvOut);
  v5 = sub_180057CE8(punk);
  v6 = v5;
  if ( v4 < 0 && v5 < 0 )
    return 0LL;
  v27 = 0LL;
  v33 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet");
  v7 = sub_180057B88(v33, &v27);
  v8 = v7;
  v33 = 0LL;
  if ( v7 >= 0 )
  {
    sub_1800A978C(v28, v27);
    if ( v4 >= 0 )
    {
      v19 = sub_1802060B4(v28, v29, v24);
      v8 = v19;
      if ( v19 < 0 )
      {
        v20 = (unsigned int)v19;
        v21 = 61LL;
LABEL_22:
        sub_1800E45D0(retaddr, v21, "shell\\inc\\viewsizepreference_propertyset.h", v20);
LABEL_30:
        sub_18010C694(v28);
        goto LABEL_31;
      }
    }
    if ( v6 >= 0 )
    {
      v9 = v30;
      v33 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"ViewSizePreferences.TargetViewSizePreference");
      v11 = sub_180034A18((__int64)v28, v33, v10, v9);
      v8 = v11;
      v33 = 0LL;
      if ( v11 < 0 )
      {
        sub_1800E45D0(retaddr, 33LL, "shell\\inc\\viewsizepreference_propertyset.h", (unsigned int)v11);
        v20 = v8;
        v21 = 67LL;
        goto LABEL_22;
      }
    }
    v25 = 0LL;
    sub_180008184(&v25);
    v12 = RoCreatePropertySetSerializer(&v25);
    v8 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0(retaddr, 72LL, "shell\\inc\\viewsizepreference_propertyset.h", (unsigned int)v12);
    }
    else
    {
      v26 = 0LL;
      v13 = v25;
      sub_180008184(&v26);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v27, &v26);
      v8 = v14;
      if ( v14 < 0 )
      {
        sub_1800E45D0(retaddr, 75LL, "shell\\inc\\viewsizepreference_propertyset.h", (unsigned int)v14);
      }
      else
      {
        ppvOut = 0LL;
        sub_180008184((__int64 *)&ppvOut);
        v15 = (**a2)(a2, &unk_1805EF988, &ppvOut);
        v8 = v15;
        if ( v15 < 0 )
        {
          v22 = 80LL;
        }
        else
        {
          v15 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
                  ppvOut,
                  0LL,
                  0LL,
                  0LL,
                  v26);
          v8 = v15;
          if ( v15 >= 0 )
          {
            sub_180008184((__int64 *)&ppvOut);
            sub_180008184(&v26);
            sub_180008184(&v25);
            sub_18010C694(v28);
            sub_1800CA7D0(&v27);
            return 0LL;
          }
          v22 = 83LL;
        }
        sub_1800E45D0(retaddr, v22, "shell\\inc\\viewsizepreference_propertyset.h", (unsigned int)v15);
        sub_180008184((__int64 *)&ppvOut);
      }
      sub_180008184(&v26);
    }
    sub_180008184(&v25);
    goto LABEL_30;
  }
  sub_1800E45D0(retaddr, 55LL, "shell\\inc\\viewsizepreference_propertyset.h", (unsigned int)v7);
LABEL_31:
  sub_1800CA7D0(&v27);
  return v8;
}
