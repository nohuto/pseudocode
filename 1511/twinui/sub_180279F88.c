/*
 * XREFs of sub_180279F88 @ 0x180279F88
 * Callers:
 *     sub_180278998 @ 0x180278998 (sub_180278998.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180279F88(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  v3 = (_QWORD *)(a1 + 128);
  sub_180008184((__int64 *)(a1 + 128));
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v8 = dwmapi_163(*(_QWORD *)(a1 + 584), a2, &v12, a1 + 608);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v3 + 128LL))(*v3, v12, 1LL);
      v7 = v8;
      if ( v8 >= 0 )
      {
LABEL_8:
        sub_180008184(&v12);
        return v7;
      }
      v9 = 2483;
    }
    else
    {
      v9 = 2482;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v8);
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 2480, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v6);
  return v7;
}
