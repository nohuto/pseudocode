/*
 * XREFs of sub_180492098 @ 0x180492098
 * Callers:
 *     sub_180492228 @ 0x180492228 (sub_180492228.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180491E0C @ 0x180491E0C (sub_180491E0C.c)
 */

__int64 __fastcall sub_180492098(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  sub_180008184((__int64 *)&v11);
  v6 = sub_180491E0C(v5, a2, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1669;
LABEL_5:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v6);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1670;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v11);
  return v7;
}
