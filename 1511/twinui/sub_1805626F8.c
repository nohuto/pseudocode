/*
 * XREFs of sub_1805626F8 @ 0x1805626F8
 * Callers:
 *     sub_1805622F0 @ 0x1805622F0 (sub_1805622F0.c)
 *     sub_180562400 @ 0x180562400 (sub_180562400.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054E9B0 @ 0x18054E9B0 (sub_18054E9B0.c)
 */

__int64 __fastcall sub_1805626F8(void *a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  LPVOID v10; // rdi
  int v11; // eax
  int v12; // edx
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_1806A6B40, 0LL, 4u, &stru_1806B48D0, &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v10 = ppv;
    sub_1800CE624(&v14);
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, a2, a3, a4);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v11 = sub_18054E9B0(a1, v14, 1, a5, (__int64)&v14);
      v9 = v11;
      if ( v11 >= 0 )
      {
LABEL_8:
        sub_1800CE624(&v14);
        goto LABEL_9;
      }
      v12 = 111;
    }
    else
    {
      v12 = 110;
    }
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v11);
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 106, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v8);
LABEL_9:
  sub_180008184((__int64 *)&ppv);
  return v9;
}
