/*
 * XREFs of sub_180201E20 @ 0x180201E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D764 @ 0x18001D764 (sub_18001D764.c)
 *     sub_18004B018 @ 0x18004B018 (sub_18004B018.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_180202978 @ 0x180202978 (sub_180202978.c)
 */

__int64 __fastcall sub_180201E20(__int64 a1)
{
  __int64 v2; // rdx
  _RTL_CRITICAL_SECTION *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)sub_18013CE34() && (unsigned __int8)sub_180202978(a1 - 64) || !sub_18004B018() )
    return 0LL;
  if ( a1 == 64 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  v7 = v4;
  v8 = sub_1801142CC(v4, v2);
  v5 = sub_18001D764(a1 - 64, 0);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    sub_1800E45D0((int)retaddr, 352, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v5);
  sub_1801132E8((__int64)&v7);
  return v6;
}
