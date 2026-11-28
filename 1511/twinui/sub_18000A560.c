/*
 * XREFs of sub_18000A560 @ 0x18000A560
 * Callers:
 *     sub_18000E050 @ 0x18000E050 (sub_18000E050.c)
 * Callees:
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180264AA8 @ 0x180264AA8 (sub_180264AA8.c)
 */

__int64 __fastcall sub_18000A560(__int64 a1)
{
  int v1; // r14d
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  HSTRING string; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+38h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-9h] BYREF
  HSTRING v14; // [rsp+58h] [rbp+Fh]
  int *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  HSTRING *p_string; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+7Ch] [rbp+33h]
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  v1 = *(_DWORD *)(a1 + 56);
  switch ( v1 )
  {
    case 1:
      *(_DWORD *)(a1 + 56) = 18;
      goto LABEL_7;
    case 2:
      *(_DWORD *)(a1 + 56) = 19;
      goto LABEL_7;
    case 3:
      *(_DWORD *)(a1 + 56) = 20;
      goto LABEL_7;
    case 4:
      *(_DWORD *)(a1 + 56) = 21;
      goto LABEL_7;
  }
  if ( v1 != 5 )
  {
    if ( v1 == 7 )
    {
      string = 0LL;
      v9 = sub_180264AA8(&string, L"StartMode=AppTransition", 23LL);
      v4 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**(_QWORD **)(a1 + 80) + 56LL))(
               *(_QWORD *)(a1 + 80),
               string,
               1LL);
        v4 = v9;
        if ( v9 >= 0 )
        {
          WindowsDeleteString(string);
          goto LABEL_7;
        }
        v10 = 1893LL;
      }
      else
      {
        v10 = 1892LL;
      }
      sub_1800E45D0(retaddr, v10, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v9);
      WindowsDeleteString(string);
      goto LABEL_8;
    }
    if ( v1 != 12 )
      goto LABEL_7;
    v14 = 0LL;
    sub_1800AD4D8(&hstringHeader, (PCWSTR)L"StartMode=AppTransition");
    string = v14;
    v3 = sub_18013525C((HSTRING *)(a1 + 952));
    v4 = v3;
    if ( v3 >= 0 )
      goto LABEL_7;
    v8 = 1909LL;
LABEL_23:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v3);
    goto LABEL_8;
  }
  v14 = 0LL;
  sub_1800AD4D8(&hstringHeader, (PCWSTR)L"StartMode=AppTransition");
  v3 = sub_18000A648(a1, v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 1899LL;
    goto LABEL_23;
  }
LABEL_7:
  v4 = 0;
LABEL_8:
  v5 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v5 > 5u && (unsigned __int8)sub_18010E4F4(v5, 0x200000000000LL) )
  {
    v17 = 0;
    v20 = 0;
    v15 = &v12;
    LODWORD(string) = *(_DWORD *)(a1 + 56);
    p_string = &string;
    v12 = v1;
    v16 = 4;
    v19 = 4;
    sub_1800AEDB0(v6, &unk_18064A83A, 0LL, 0LL, 4, &hstringHeader);
  }
  return v4;
}
