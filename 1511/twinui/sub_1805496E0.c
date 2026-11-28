/*
 * XREFs of sub_1805496E0 @ 0x1805496E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 *     sub_18055E28C @ 0x18055E28C (sub_18055E28C.c)
 *     sub_18055E35C @ 0x18055E35C (sub_18055E35C.c)
 */

int __fastcall sub_1805496E0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int16 v8; // ax
  const CHAR *v9; // rdx
  const CHAR *v10; // rcx
  __int64 v12; // rbp
  _WORD *v13; // rcx
  _WORD *v14; // rdx
  int v15; // ebx
  _WORD v16[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v17; // [rsp+A8h] [rbp-40h]
  int v18; // [rsp+B0h] [rbp-38h]

  v5 = sub_180549870(a1, a3);
  v6 = sub_180549870(a2, a3);
  v7 = v6;
  if ( !v5 )
    return -(v6 != 0);
  if ( !v6 )
    return 1;
  v8 = *(_WORD *)(v5 + 8);
  if ( v8 == *(_WORD *)(v7 + 8) )
  {
    v9 = (const CHAR *)(v7 + 10);
    v10 = (const CHAR *)(v5 + 10);
    if ( v8 == 2 )
      return SHCORE_212(v10, v9);
    else
      return lstrcmpA(v10, v9);
  }
  else
  {
    v16[0] = 0;
    v12 = v5 + 10;
    v18 = 65;
    v17 = v16;
    if ( v8 != 1 )
      v12 = v7 + 10;
    sub_18055E28C(v16);
    sub_18055E35C(v16, v12);
    if ( *(_WORD *)(v5 + 8) == 1 )
    {
      v13 = v17;
      v14 = (_WORD *)(v7 + 10);
    }
    else
    {
      v14 = v17;
      v13 = (_WORD *)(v5 + 10);
    }
    v15 = SHCORE_212(v13, v14);
    sub_18055E28C(v16);
    return v15;
  }
}
