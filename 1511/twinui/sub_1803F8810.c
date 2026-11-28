/*
 * XREFs of sub_1803F8810 @ 0x1803F8810
 * Callers:
 *     sub_1803F0544 @ 0x1803F0544 (sub_1803F0544.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F8688 @ 0x1803F8688 (sub_1803F8688.c)
 *     sub_1803F890C @ 0x1803F890C (sub_1803F890C.c)
 */

__int64 __fastcall sub_1803F8810(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // esi
  int v6; // r9d
  int v7; // edx
  _DWORD *v8; // rcx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v13; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  sub_1803F890C(&v13);
  v4 = sub_1803F8688(&v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 140;
LABEL_10:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\multitaskingview\\lib\\draginputhandler.cpp", v6);
    goto LABEL_11;
  }
  *a3 = 0LL;
  if ( sub_180095C50(dword_180622AC8, &iid) )
  {
    v10 = v13;
    *a3 = v13;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    v5 = 0;
  }
  else if ( sub_180095C50(v8, v8) )
  {
    v9 = v13;
    v5 = 0;
    *a3 = v13;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    v5 = -2147467262;
  }
  if ( v5 < 0 )
  {
    v6 = v5;
    v7 = 141;
    goto LABEL_10;
  }
LABEL_11:
  sub_1803F890C(&v13);
  return (unsigned int)v5;
}
