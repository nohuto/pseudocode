/*
 * XREFs of sub_1805565D0 @ 0x1805565D0
 * Callers:
 *     sub_180556A84 @ 0x180556A84 (sub_180556A84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805565D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  *a3 = 0LL;
  v10 = 0LL;
  sub_180008184(&v10);
  v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &stru_1805F5EB8, &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, 0x1000000LL, &v11) < 0
      || (v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1805F5EB8, a3),
          v6 = v5,
          v5 >= 0) )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v7 = 334;
  }
  else
  {
    v7 = 329;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\lib\\libraryutil.cpp", v5);
LABEL_8:
  sub_180008184(&v10);
  return v6;
}
