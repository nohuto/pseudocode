/*
 * XREFs of sub_18059C5AC @ 0x18059C5AC
 * Callers:
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 *     sub_18059C554 @ 0x18059C554 (sub_18059C554.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802494BC @ 0x1802494BC (sub_1802494BC.c)
 */

__int64 __fastcall sub_18059C5AC(const WCHAR *a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a5 = 1;
  if ( (int)sub_1802494BC(a4, HKEY_LOCAL_MACHINE, a1, a2) >= 0 )
    return 0LL;
  *a5 = 0;
  v7 = sub_1800C58B0(a4, a3, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 108, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
  return v8;
}
