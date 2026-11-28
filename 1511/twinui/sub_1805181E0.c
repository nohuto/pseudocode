/*
 * XREFs of sub_1805181E0 @ 0x1805181E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805181E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, __int64))(a1 - 16))(a1 - 16, &dword_1805EEBD0, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 258, (int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v4);
  return v5;
}
