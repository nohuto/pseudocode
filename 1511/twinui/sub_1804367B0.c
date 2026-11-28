/*
 * XREFs of sub_1804367B0 @ 0x1804367B0
 * Callers:
 *     sub_180438900 @ 0x180438900 (sub_180438900.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043950C @ 0x18043950C (sub_18043950C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804367B0(__int64 a1)
{
  _QWORD *v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 304);
  if ( *v1 )
  {
    v7 = 0LL;
    v2 = sub_18043950C(v1, &v7);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1967;
LABEL_6:
      sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v2);
      sub_180008184(&v7);
      return v3;
    }
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1968;
      goto LABEL_6;
    }
    sub_180008184(&v7);
  }
  return 0LL;
}
