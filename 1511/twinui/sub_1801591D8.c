/*
 * XREFs of sub_1801591D8 @ 0x1801591D8
 * Callers:
 *     sub_18033F92C @ 0x18033F92C (sub_18033F92C.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032462C @ 0x18032462C (sub_18032462C.c)
 *     sub_18033FD10 @ 0x18033FD10 (sub_18033FD10.c)
 *     sub_18033FE04 @ 0x18033FE04 (sub_18033FE04.c)
 *     sub_18034D1F8 @ 0x18034D1F8 (sub_18034D1F8.c)
 */

__int64 __fastcall sub_1801591D8(__int64 *a1, __int64 a2, DirectUI::Element *a3)
{
  __int64 v3; // rdi
  __int64 v6; // rdi
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF

  v3 = *a1;
  v13 = a2;
  if ( *(DirectUI::Element **)(v3 + 48) == a3 )
    return 1LL;
  v14 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v3 + 40) + 216LL))(
    *(_QWORD *)(v3 + 40),
    a2,
    0LL,
    0LL,
    &v14);
  v6 = *a1;
  v7 = v14;
  v12 = v14;
  if ( *(_QWORD *)(v6 + 56) != -1LL && (int)v14 <= *(_DWORD *)a1[1] )
  {
    if ( (int)sub_18033FE04(v6 + 32, &v13) < 0 )
      goto LABEL_14;
    v8 = v7 - *(_DWORD *)(v6 + 80) - *(_DWORD *)(v6 + 76);
    goto LABEL_12;
  }
  if ( *(_QWORD *)(v6 + 64) == -1LL || (int)v14 < *(_DWORD *)a1[2] )
  {
    if ( (int)sub_18033FE04(v6 + 32, &v13) >= 0 )
    {
      v8 = v7 - *(_DWORD *)(v6 + 80);
LABEL_12:
      LODWORD(v12) = v8;
      goto LABEL_14;
    }
    LODWORD(v12) = v7 + *(_DWORD *)(v6 + 76);
  }
  else if ( (int)sub_18033FE04(v6 + 32, &v13) < 0 )
  {
    LODWORD(v12) = v7 + *(_DWORD *)(v6 + 76) + *(_DWORD *)(v6 + 80);
  }
LABEL_14:
  if ( (int)sub_18032462C(&v13) >= 0 )
  {
    v9 = v13;
    sub_1801489A4(v13);
    if ( a3 )
    {
      *(_QWORD *)(v9 + 8) = a3;
      if ( (int)DirectUI::Element::AddListener(a3, (struct DirectUI::IElementListener *)v9) >= 0 )
      {
        if ( (int)sub_18034D1F8(*a1, v10, &v13, &v12) >= 0 )
          return 1LL;
      }
      else
      {
        *(_QWORD *)(v9 + 8) = 0LL;
      }
    }
    if ( v9 )
      sub_18033FD10(v9);
  }
  return 1LL;
}
