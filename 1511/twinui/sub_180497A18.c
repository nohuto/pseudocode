/*
 * XREFs of sub_180497A18 @ 0x180497A18
 * Callers:
 *     sub_180497CDC @ 0x180497CDC (sub_180497CDC.c)
 *     sub_180497DB4 @ 0x180497DB4 (sub_180497DB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 *     sub_180495228 @ 0x180495228 (sub_180495228.c)
 *     sub_180495D1C @ 0x180495D1C (sub_180495D1C.c)
 *     sub_1804986EC @ 0x1804986EC (sub_1804986EC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180497A18(const WCHAR *a1)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int PackageStatusForUser; // eax
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // edx
  __int64 v9; // r8
  int v10; // edx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v14; // [rsp+48h] [rbp-49h] BYREF
  __int64 v15; // [rsp+50h] [rbp-41h] BYREF
  __int64 v16; // [rsp+58h] [rbp-39h] BYREF
  __int64 v17; // [rsp+60h] [rbp-31h] BYREF
  __int64 v18; // [rsp+68h] [rbp-29h]
  __int64 v19; // [rsp+70h] [rbp-21h]
  const WCHAR *v20[2]; // [rsp+78h] [rbp-19h] BYREF
  HSTRING_HEADER v21; // [rsp+88h] [rbp-9h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh]

  v20[1] = (const WCHAR *)-2LL;
  v20[0] = a1;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  sub_1800C57DC((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v2 = sub_1804986EC(a1, &v17);
  v3 = v2;
  if ( v2 == -2144927148 )
    goto LABEL_9;
  if ( v2 >= 0 )
  {
    LODWORD(v14) = 0;
    PackageStatusForUser = GetPackageStatusForUser(0LL, v17, &v14);
    if ( PackageStatusForUser != 1168 )
    {
      if ( PackageStatusForUser )
      {
        v3 = sub_1801EEA90((int)retaddr, 118, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", PackageStatusForUser);
        goto LABEL_23;
      }
      if ( (v14 & 0x800) == 0 )
      {
LABEL_22:
        v3 = 0;
        goto LABEL_23;
      }
    }
LABEL_9:
    v15 = 0LL;
    v22 = 0LL;
    sub_1800AD4D8(&v21, L"Windows.Management.Deployment.Internal.PackageManagerInternal", 0x3Eu, 0x3Du);
    v5 = v22;
    sub_180008184(&v15);
    v6 = sub_180495228(v5, &v15);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      v14 = 0LL;
      sub_1800AD470(&hstringHeader, v20);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v15 + 88LL))(
             v15,
             v24,
             0LL,
             0LL,
             4,
             0LL,
             0LL,
             &v14);
      v3 = v7;
      if ( v7 >= 0 )
      {
        v7 = sub_180495D1C(v14, v8, v9);
        v3 = v7;
        if ( v7 >= 0 )
        {
          v24 = 0LL;
          v12 = v14;
          if ( v14 )
          {
            v14 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          sub_180008184(&v16);
          v22 = 0LL;
          sub_180008184(&v15);
          goto LABEL_22;
        }
        v10 = 138;
      }
      else
      {
        v10 = 137;
      }
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v7);
      v24 = 0LL;
      v11 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      sub_180008184(&v16);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 125, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v6);
    }
    v22 = 0LL;
    sub_180008184(&v15);
    goto LABEL_23;
  }
  sub_1800E45D0((int)retaddr, 106, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v2);
LABEL_23:
  sub_1800C57DC((__int64)&v17);
  return v3;
}
