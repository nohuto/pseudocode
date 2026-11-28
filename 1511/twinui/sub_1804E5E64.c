/*
 * XREFs of sub_1804E5E64 @ 0x1804E5E64
 * Callers:
 *     sub_180121590 @ 0x180121590 (sub_180121590.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E5E64(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v14 = 0LL;
  *a5 = 0LL;
  sub_180008184(&v14);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, void *, __int64 *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &qword_180602E30,
         &unk_1805FD690,
         &v14);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 56LL))(v14, a3, a4 | 1u);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v14)(v14, &unk_1805FD660, v5);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
        goto LABEL_9;
      }
      v11 = 517;
    }
    else
    {
      v11 = 516;
    }
  }
  else
  {
    v11 = 515;
  }
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v9);
LABEL_9:
  sub_180008184(&v14);
  return v10;
}
