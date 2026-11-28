/*
 * XREFs of sub_1800214C0 @ 0x1800214C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800214C0(__int64 a1, __int64 a2)
{
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  int v6; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  char v12; // [rsp+58h] [rbp+20h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  v4 = (IUnknown **)sub_180112850(a1 - 104, &v12);
  v5 = IUnknown_QueryService(*v4, &stru_1805F2A90, &stru_1805F2AA0, &ppvOut);
  sub_1800B27BC(&v12);
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 241LL;
LABEL_6:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v8);
    goto LABEL_3;
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2, 5LL);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 242LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_1800CA7D0(&ppvOut);
  return (unsigned int)v5;
}
