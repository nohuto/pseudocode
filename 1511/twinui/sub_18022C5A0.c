/*
 * XREFs of sub_18022C5A0 @ 0x18022C5A0
 * Callers:
 *     sub_18022C6E4 @ 0x18022C6E4 (sub_18022C6E4.c)
 * Callees:
 *     sub_18022C514 @ 0x18022C514 (sub_18022C514.c)
 *     sub_18022C7A8 @ 0x18022C7A8 (sub_18022C7A8.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18022C9A8 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

__int64 __fastcall sub_18022C5A0(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  void *v8; // r14
  _QWORD *v9; // rdx
  __int64 v10; // rdx
  __int64 result; // rax
  _QWORD *v12; // rdx
  _QWORD v13[11]; // [rsp+0h] [rbp-58h] BYREF
  void *v21; // [rsp+78h] [rbp+20h]

  v13[4] = -2LL;
  v3 = a3;
  v4 = a1;
  v5 = a2 | 0xF;
  if ( (a2 | 0xF) == 0xFFFFFFFFFFFFFFFFuLL )
  {
    v5 = a2;
  }
  else
  {
    v6 = a1[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > -2LL - v7 )
        v5 = -2LL;
    }
  }
  try
  {
    v8 = sub_18022C514(v5 + 1);
  }
  catch ( ... )
  {
    try
    {
      v21 = sub_18022C514(a2 + 1);
    }
    catch ( ... )
    {
      v12 = v13;
      LOBYTE(v12) = 1;
      sub_18022C7A8(a1, v12, 0LL);
      throw;
    }
    v4 = a1;
    v3 = a3;
    v5 = a2;
    v8 = v21;
  }
  if ( v3 )
  {
    if ( v4[3] < 0x10uLL )
      v9 = v4;
    else
      v9 = (_QWORD *)*v4;
    std::char_traits<char>::copy(v8, v9, v3);
  }
  LOBYTE(v10) = 1;
  result = sub_18022C7A8(v4, v10, 0LL);
  if ( v4 )
    *v4 = v8;
  v4[3] = v5;
  v4[2] = v3;
  if ( v5 >= 0x10 )
    v4 = (_QWORD *)*v4;
  *((_BYTE *)v4 + v3) = 0;
  return result;
}
