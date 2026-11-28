/*
 * XREFs of sub_18056113C @ 0x18056113C
 * Callers:
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 *     sub_1801ECDA4 @ 0x1801ECDA4 (sub_1801ECDA4.c)
 *     sub_1801ED9C0 @ 0x1801ED9C0 (sub_1801ED9C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180023084 @ 0x180023084 (sub_180023084.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180547B28 @ 0x180547B28 (sub_180547B28.c)
 *     sub_18056150C @ 0x18056150C (sub_18056150C.c)
 */

__int64 __fastcall sub_18056113C(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  PVOID Reserved1; // rdi
  PVOID v12; // rbx
  HSTRING_HEADER *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-89h] BYREF
  __int64 v16; // [rsp+38h] [rbp-81h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-79h] BYREF
  __int64 v18; // [rsp+48h] [rbp-71h]
  __int64 v19; // [rsp+50h] [rbp-69h]
  const WCHAR *v20; // [rsp+58h] [rbp-61h] BYREF
  __int64 v21; // [rsp+60h] [rbp-59h]
  __int64 v22; // [rsp+68h] [rbp-51h]
  const WCHAR *v23; // [rsp+70h] [rbp-49h] BYREF
  __int64 v24; // [rsp+78h] [rbp-41h]
  __int64 v25; // [rsp+80h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-31h] BYREF
  HSTRING_HEADER v27; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER v28; // [rsp+C8h] [rbp+Fh] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  v3 = (int)a2;
  sub_180008184(&v16);
  v6 = sub_180547B28(v4, a1, v5, &v16);
  if ( v6 >= 0 )
  {
    v7 = v16;
    v15 = 0LL;
    sub_180008184(&v15);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, void *, __int64 *))(*(_QWORD *)v7 + 64LL))(
           v7,
           35651598LL,
           L"open",
           &unk_1806AAD70,
           &v15);
    if ( v6 >= 0 )
    {
      v8 = v15;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      sub_1800C57DC((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v8 + 24LL))(
             v8,
             17760256LL,
             L"ContractId",
             &v23);
      if ( v6 >= 0 )
      {
        v9 = v15;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        sub_1800C57DC((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v9 + 24LL))(
               v9,
               17760256LL,
               L"PackageId",
               &v17);
        if ( v6 >= 0 )
        {
          v10 = v15;
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          sub_1800C57DC((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 17760256LL,
                 L"ActivatableClassId",
                 &v20);
          if ( v6 >= 0 )
          {
            Reserved1 = sub_180023084(&hstringHeader, &v20)[1].Reserved.Reserved1;
            v12 = sub_180023084(&v27, &v17)[1].Reserved.Reserved1;
            v13 = sub_180023084(&v28, &v23);
            v6 = sub_18056150C(v13[1].Reserved.Reserved1, (_DWORD)v12, (_DWORD)Reserved1, v3, 0LL);
          }
          sub_1800C57DC((__int64)&v20);
        }
        sub_1800C57DC((__int64)&v17);
      }
      sub_1800C57DC((__int64)&v23);
    }
    sub_180008184(&v15);
  }
  sub_180008184(&v16);
  return (unsigned int)v6;
}
