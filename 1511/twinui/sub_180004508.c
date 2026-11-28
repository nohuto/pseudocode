/*
 * XREFs of sub_180004508 @ 0x180004508
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_18010CB9C @ 0x18010CB9C (sub_18010CB9C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180004508(__int64 a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v5; // rax
  int CallbackContext; // [rsp+30h] [rbp-9h] BYREF
  int v8; // [rsp+34h] [rbp-5h] BYREF
  DWORD v9; // [rsp+38h] [rbp-1h] BYREF
  char v10[32]; // [rsp+40h] [rbp+7h] BYREF
  DWORD *v11; // [rsp+60h] [rbp+27h]
  int v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]
  int *v14; // [rsp+70h] [rbp+37h]
  int v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+7Ch] [rbp+43h]

  sub_18010CB9C();
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD **)(v2 + 40);
  if ( *v3 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v2 + 40), 0x800000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13 = 0;
    v9 = CurrentThreadId;
    v11 = &v9;
    v12 = 4;
    sub_1801319D0(&CallbackContext);
    v16 = 0;
    v8 = CallbackContext;
    v14 = &v8;
    v15 = 4;
    v5 = sub_18014A484(a1);
    sub_1800AEDB0(v3, &unk_18064D5CD, *(_QWORD *)(a1 + 48) + 8LL, v5, 4, v10);
  }
  return sub_1800AF01C(a1);
}
