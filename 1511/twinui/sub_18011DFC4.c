/*
 * XREFs of sub_18011DFC4 @ 0x18011DFC4
 * Callers:
 *     sub_18011DB84 @ 0x18011DB84 (sub_18011DB84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011DFC4(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _QWORD *v4; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_QWORD *)(a1 + 8);
  sub_180008184((__int64 *)(a1 + 8));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 73;
LABEL_8:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v8);
    return v9;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 88LL))(*v4, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 74;
    goto LABEL_8;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, *v4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 75;
    goto LABEL_8;
  }
  return v9;
}
