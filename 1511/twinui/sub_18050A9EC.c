/*
 * XREFs of sub_18050A9EC @ 0x18050A9EC
 * Callers:
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049204 @ 0x180049204 (sub_180049204.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050A9EC(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v12[0] = 0LL;
  sub_180008184(v12);
  v8 = sub_180049204(a2, (__int64)&unk_1805FCF40, v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12[0] + 96LL))(v12[0], 0LL, a3);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12[0] + 96LL))(v12[0], 1LL, a3);
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 208LL))(
           *(_QWORD *)(a1 + 48),
           v12[0],
           a4,
           0LL);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 376;
  }
  else
  {
    v10 = 373;
  }
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v8);
LABEL_7:
  sub_180008184(v12);
  return v9;
}
