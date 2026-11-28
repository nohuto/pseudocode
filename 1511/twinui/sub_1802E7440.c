/*
 * XREFs of sub_1802E7440 @ 0x1802E7440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_180100DEC @ 0x180100DEC (sub_180100DEC.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 *     sub_1802E6D5C @ 0x1802E6D5C (sub_1802E6D5C.c)
 *     sub_1802E6D90 @ 0x1802E6D90 (sub_1802E6D90.c)
 *     sub_1802E6DC4 @ 0x1802E6DC4 (sub_1802E6DC4.c)
 *     sub_1802E6EA8 @ 0x1802E6EA8 (sub_1802E6EA8.c)
 *     sub_1802E7C8C @ 0x1802E7C8C (sub_1802E7C8C.c)
 */

__int64 __fastcall sub_1802E7440(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v6; // ecx
  int v7; // edi
  __int64 v9; // rax
  __int64 v10; // rsi
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rax
  int *v15; // [rsp+20h] [rbp-41h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-39h] BYREF
  int *v17; // [rsp+30h] [rbp-31h] BYREF
  LPWSTR v18; // [rsp+38h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-21h] BYREF
  __int64 v20; // [rsp+48h] [rbp-19h]
  __int64 v21; // [rsp+50h] [rbp-11h]
  _BYTE v22[8]; // [rsp+58h] [rbp-9h] BYREF
  int v23; // [rsp+60h] [rbp-1h] BYREF
  char v24; // [rsp+64h] [rbp+3h]
  GUID ActivityId; // [rsp+78h] [rbp+17h] BYREF

  v6 = *(_DWORD *)(a1 + 48);
  v7 = 0;
  if ( (unsigned int)(v6 - 1) <= 1 )
  {
    v23 = 0;
    v24 = 0;
    if ( v6 == 2 )
    {
      v9 = sub_180100DEC();
      if ( sub_1800C8618(v9) )
      {
        v17 = &v23;
        sub_1802E6D5C(&v17);
        LODWORD(v17) = 0;
        LODWORD(v18) = 2;
        v16 = 1;
        sub_1802E6DC4((unsigned int *)&v17, &v16, (unsigned int *)&v18);
        v15 = 0LL;
        pszPath = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v10 = *(_QWORD *)(a1 + 16);
        sub_1800C57DC((__int64)&pszPath);
        v20 = -1LL;
        v21 = -1LL;
        sub_180008184((__int64 *)&v15);
        if ( (*(int (__fastcall **)(__int64, _QWORD, int **, LPCWSTR *))(*(_QWORD *)v10 + 376LL))(
               v10,
               *(unsigned int *)(a1 + 88),
               &v15,
               &pszPath) >= 0 )
        {
          LODWORD(v17) = 1;
          v16 = 1;
          v18 = sub_18004B48C(pszPath);
          sub_1802E6EA8(&v18, &v16, (unsigned int *)&v17);
        }
        sub_1800C57DC((__int64)&pszPath);
        sub_180008184((__int64 *)&v15);
      }
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 320LL))(*(_QWORD *)(a1 + 24), v22);
    if ( v7 >= 0 )
    {
      v15 = (int *)a4;
      sub_1802E7C8C(a1 - 8, 2LL, *(_DWORD *)(a1 + 48) != 1, &v15);
      if ( *(_DWORD *)(a1 + 48) == 2 )
      {
        sub_1801489A4(a1 + 72);
        *(_DWORD *)(a1 + 48) = 0;
      }
    }
    v11 = *(_DWORD *)(a1 + 48) == 2;
    *(_BYTE *)(a1 + 92) = 0;
    if ( v11 )
    {
      v12 = sub_180100DEC();
      if ( sub_1800C8618(v12) )
      {
        v15 = &v23;
        sub_1802E6D90(&v15);
      }
    }
    if ( v23 == 1 )
    {
      if ( v24 )
        EtwEventActivityIdControl(4u, &ActivityId);
      v23 = 2;
      v13 = sub_180100DEC();
      sub_1801E5830(*(_DWORD **)(v13 + 8));
    }
  }
  if ( (*a5 & 4) != 0 )
    *a5 = 4;
  else
    *a5 = 2 - ((*a5 & 1) != 0);
  return (unsigned int)v7;
}
