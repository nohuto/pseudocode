/*
 * XREFs of sub_1801DF244 @ 0x1801DF244
 * Callers:
 *     sub_18022FC10 @ 0x18022FC10 (sub_18022FC10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DF244(_DWORD *a1, const wchar_t *a2, _DWORD *a3)
{
  char *v6; // rbp
  int v7; // edx
  unsigned int v8; // ebx
  int v9; // r9d
  unsigned int v11; // edi
  int v12; // eax
  wchar_t String1[8]; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+30h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0LL;
  if ( !a3 )
  {
    v7 = 916;
LABEL_3:
    v8 = -2147467261;
    v9 = -2147467261;
LABEL_4:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v9);
    return v8;
  }
  if ( !a2 )
  {
    v7 = 917;
    goto LABEL_3;
  }
  v11 = 0;
  if ( a1[28] )
  {
    while ( 1 )
    {
      v12 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, wchar_t *))(*(_QWORD *)a1 + 88LL))(a1, v11, String1);
      v8 = v12;
      if ( v12 < 0 )
        break;
      if ( !String1[0] || wcsnicmp(String1, a2, 4uLL) > 0 )
      {
        if ( !v6 )
          return 2147942402LL;
LABEL_14:
        *a3 = v11 - 1;
        return 0LL;
      }
      ++v11;
      v6 = &v14;
      if ( v11 >= a1[28] )
        goto LABEL_14;
    }
    v9 = v12;
    v7 = 923;
    goto LABEL_4;
  }
  return 2147942402LL;
}
