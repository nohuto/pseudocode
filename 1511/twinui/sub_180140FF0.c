/*
 * XREFs of sub_180140FF0 @ 0x180140FF0
 * Callers:
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141078 @ 0x180141078 (sub_180141078.c)
 *     sub_180141140 @ 0x180141140 (sub_180141140.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180140FF0(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64); // rsi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = sub_180141078(&v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 147, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v2);
    v5 = v9;
  }
  else
  {
    v4 = v9;
    v5 = 0LL;
    v9 = 0LL;
    *a1 = v4;
    v3 = 0;
  }
  if ( v5 )
  {
    v9 = 0LL;
    v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v6 == (char *)sub_180141140 )
      sub_180141140(v5);
    else
      v6(v5);
  }
  return v3;
}
