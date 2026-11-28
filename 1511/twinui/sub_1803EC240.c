/*
 * XREFs of sub_1803EC240 @ 0x1803EC240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D404 @ 0x18002D404 (sub_18002D404.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EC240(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ****v2)(_QWORD, void *, __int64 *); // rcx
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 2504);
  if ( *v2 )
  {
    v9 = 0LL;
    v5 = sub_18002D404(v2, &v9);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, a2);
      v4 = v5;
      if ( v5 >= 0 )
      {
LABEL_8:
        sub_180008184(&v9);
        return v4;
      }
      v6 = 697;
    }
    else
    {
      v6 = 696;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp", v5);
    goto LABEL_8;
  }
  v4 = -2147019873;
  sub_1800E45D0((int)retaddr, 693, (int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp", -2147019873);
  return v4;
}
