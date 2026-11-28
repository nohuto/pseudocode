/*
 * XREFs of sub_180573B28 @ 0x180573B28
 * Callers:
 *     sub_18045C714 @ 0x18045C714 (sub_18045C714.c)
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 * Callees:
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_18005976C @ 0x18005976C (sub_18005976C.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180575CC4 @ 0x180575CC4 (sub_180575CC4.c)
 */

__int64 __fastcall sub_180573B28(LPCWCH lpString2, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // esi
  LPCWCH lpString1; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  sub_18008C238(&v11);
  v6 = sub_1800596A4(a2, 0LL, (__int64)dword_1805EF050, &v11);
  if ( v6 >= 0 )
  {
    v7 = v11;
    v8 = 0;
    v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v12);
    if ( v6 >= 0 )
    {
      while ( v8 < v12 )
      {
        v13 = 0LL;
        sub_18005A290(&v13);
        v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(
               v7,
               v8,
               &unk_180611F30,
               &v13);
        if ( v6 >= 0 )
        {
          unknown_libname_1(&lpString1);
          v6 = sub_18005976C(v13, &lpString1);
          if ( v6 >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
          {
            v6 = sub_180575CC4(v13, 0LL, a3);
            if ( v6 >= 0 )
            {
              sub_1800E4E50((void **)&lpString1);
              sub_18005A290(&v13);
              break;
            }
          }
          sub_1800E4E50((void **)&lpString1);
        }
        sub_18005A290(&v13);
        ++v8;
        if ( v6 < 0 )
          break;
      }
      if ( v6 >= 0 && !*a3 )
        v6 = -2147467259;
    }
  }
  sub_18008C238(&v11);
  return (unsigned int)v6;
}
