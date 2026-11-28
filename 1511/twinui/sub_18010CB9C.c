/*
 * XREFs of sub_18010CB9C @ 0x18010CB9C
 * Callers:
 *     sub_180004508 @ 0x180004508 (sub_180004508.c)
 *     sub_180046488 @ 0x180046488 (sub_180046488.c)
 *     sub_18010FE04 @ 0x18010FE04 (sub_18010FE04.c)
 *     sub_180527360 @ 0x180527360 (sub_180527360.c)
 * Callees:
 *     sub_18010CA9C @ 0x18010CA9C (sub_18010CA9C.c)
 *     sub_18010CD70 @ 0x18010CD70 (sub_18010CD70.c)
 */

void __fastcall sub_18010CB9C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_18010CA9C(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  LOBYTE(v3) = 5;
  if ( (unsigned __int8)sub_18010CD70(*(_QWORD *)(v2 + 40), v3, 0x800000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
