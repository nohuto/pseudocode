/*
 * XREFs of sub_1804E5944 @ 0x1804E5944
 * Callers:
 *     sub_1804E588C @ 0x1804E588C (sub_1804E588C.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E5944(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v5 = a5;
  v13 = 0LL;
  *a5 = 0LL;
  sub_180008184(&v13);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, void *, __int64 *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &qword_180608908,
         &unk_1806D3128,
         &v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, a3, 1LL);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v13)(v13, &unk_1805FD660, v5);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v10 = 482;
    }
    else
    {
      v10 = 481;
    }
  }
  else
  {
    v10 = 480;
  }
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v8);
LABEL_9:
  sub_180008184(&v13);
  return v9;
}
