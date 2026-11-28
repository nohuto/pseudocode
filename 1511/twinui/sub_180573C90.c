/*
 * XREFs of sub_180573C90 @ 0x180573C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800490C0 @ 0x1800490C0 (sub_1800490C0.c)
 *     sub_1800599EC @ 0x1800599EC (sub_1800599EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9 @ 0x1804DC90C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9.c)
 *     sub_180572490 @ 0x180572490 (sub_180572490.c)
 */

__int64 __fastcall sub_180573C90(__int64 a1, struct __ExceptionPtr *a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // edi
  __int64 v12; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  sub_1800599EC(&v15);
  v6 = sub_180572490(&v15, a1 + 32, (__int64)a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 901;
LABEL_7:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\lib\\cul\\extensionpointshelpers.cpp", v6);
    goto LABEL_8;
  }
  v9 = v15;
  sub_1800CE624((__int64 *)(v15 + 64));
  v10 = sub_1800490C0(a1, (__int64)&unk_1805FE970, (_QWORD *)(v9 + 64));
  v11 = v10;
  if ( v10 >= 0 )
  {
    v6 = sub_1800490C0(v9, (__int64)&unk_1805FE980, a3);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 903;
      goto LABEL_7;
    }
  }
  else
  {
    sub_1800E45D0((int)retaddr, 902, (int)"shell\\lib\\cul\\extensionpointshelpers.cpp", v10);
    v7 = v11;
  }
LABEL_8:
  sub_1800599EC(&v15);
  _DeleteExceptionPtr(a2, v12);
  return v7;
}
