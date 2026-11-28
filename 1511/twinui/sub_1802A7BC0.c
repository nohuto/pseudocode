/*
 * XREFs of sub_1802A7BC0 @ 0x1802A7BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A7BC0(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, __int128 *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+48h] [rbp+20h] BYREF

  v4 = sub_1800AFBBC(a1, a3, &v10, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 278;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v4);
    return v5;
  }
  if ( (v10 & 1) == 0 )
  {
    if ( (v10 & 2) == 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
      if ( v8 >= 0 )
        return 0LL;
      sub_180145174((int)retaddr, 286, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v8);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 200LL))(a2, 1LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 289;
      goto LABEL_3;
    }
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 328LL))(a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 290;
      goto LABEL_3;
    }
  }
  return 0LL;
}
