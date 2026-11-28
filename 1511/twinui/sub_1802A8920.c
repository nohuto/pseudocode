/*
 * XREFs of sub_1802A8920 @ 0x1802A8920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A8F74 @ 0x1802A8F74 (sub_1802A8F74.c)
 */

__int64 __fastcall sub_1802A8920(__int64 a1, __int64 a2, char a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 72) && (a3 & 0x20) != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 268;
LABEL_5:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v5);
      return v6;
    }
    if ( !v10 )
    {
      v5 = sub_1802A8F74(a1 - 96, a2);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 271;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
