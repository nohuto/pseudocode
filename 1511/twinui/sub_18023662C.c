/*
 * XREFs of sub_18023662C @ 0x18023662C
 * Callers:
 *     sub_18023659C @ 0x18023659C (sub_18023659C.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CCBB8 @ 0x1800CCBB8 (sub_1800CCBB8.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18023584C @ 0x18023584C (sub_18023584C.c)
 *     sub_180236940 @ 0x180236940 (sub_180236940.c)
 *     sub_1802369F4 @ 0x1802369F4 (sub_1802369F4.c)
 *     sub_180236AB8 @ 0x180236AB8 (sub_180236AB8.c)
 *     sub_180236B50 @ 0x180236B50 (sub_180236B50.c)
 */

__int64 __fastcall sub_18023662C(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  __int64 **v7; // rax
  __int64 *i; // r8
  _QWORD **v9; // rsi
  __int64 v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rdi
  _QWORD *j; // rax
  _QWORD *v15; // r8
  _BYTE v16[56]; // [rsp+20h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF
  char v19; // [rsp+78h] [rbp+20h] BYREF

  v18 = a3;
  v6 = 1168;
  sub_1800C6098(a1, (__int64)&v17);
  v7 = (__int64 **)sub_1802369F4(a1 + 40, v16, a2);
  for ( i = *v7; i != v7[1]; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 6) == a3 )
    {
      sub_180236B50(a1 + 40, &v19, i);
      v9 = (_QWORD **)(a1 + 104);
      v10 = sub_180236940(a1 + 104, v16, &v18);
      v11 = *(_QWORD **)v10;
      v12 = *(_QWORD **)(v10 + 8);
      for ( j = *(_QWORD **)v10; j != v12; j = (_QWORD *)*j )
        ;
      if ( v11 == (_QWORD *)**v9 && v12 == *v9 )
      {
        sub_18023584C(a1 + 104);
        sub_1800CCBB8((__int64 *)(a1 + 104), 8LL);
      }
      else
      {
        while ( v11 != v12 )
        {
          v15 = v11;
          v11 = (_QWORD *)*v11;
          sub_180236AB8(a1 + 104, &v19, v15);
        }
      }
      v6 = 0;
      break;
    }
  }
  sub_18014542C(&v17);
  return v6;
}
