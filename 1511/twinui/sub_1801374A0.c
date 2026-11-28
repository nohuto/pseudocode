/*
 * XREFs of sub_1801374A0 @ 0x1801374A0
 * Callers:
 *     sub_18013744C @ 0x18013744C (sub_18013744C.c)
 *     sub_180535500 @ 0x180535500 (sub_180535500.c)
 *     sub_18059AFE0 @ 0x18059AFE0 (sub_18059AFE0.c)
 *     sub_18059B3B0 @ 0x18059B3B0 (sub_18059B3B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801374A0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v4 = (**a1)(a1, &unk_1805F0D30, &v8);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, a2);
    v4 = v5;
    if ( v5 < 0 )
      sub_1800E45D0((int)retaddr, 68, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v5);
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
