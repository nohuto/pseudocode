/*
 * XREFs of sub_1804E5170 @ 0x1804E5170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E5170(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v2 = sub_1800D330C((_QWORD *)(a1 + 48), (__int64)&xmmword_1805F6F08, &v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    v3 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 42, (int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp", v2);
  }
  sub_180008184(&v6);
  return v3;
}
