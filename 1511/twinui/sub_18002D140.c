/*
 * XREFs of sub_18002D140 @ 0x18002D140
 * Callers:
 *     sub_18002C664 @ 0x18002C664 (sub_18002C664.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 * Callees:
 *     sub_18002ABF0 @ 0x18002ABF0 (sub_18002ABF0.c)
 *     sub_18002AD40 @ 0x18002AD40 (sub_18002AD40.c)
 *     sub_18002BD80 @ 0x18002BD80 (sub_18002BD80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D140(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v4 = **v3;
  if ( (char *)v4 == (char *)sub_18002BD80 )
  {
    v5 = sub_18002BD80(*(_QWORD *)(a1 + 16), a2, a3);
  }
  else if ( (char *)v4 == (char *)sub_18002AD40 )
  {
    v5 = sub_18002AD40(*(_QWORD *)(a1 + 16), a2, a3);
  }
  else if ( v4 == sub_18002ABF0 )
  {
    v5 = sub_18002ABF0(*(_QWORD *)(a1 + 16), a2, (__int64)a3);
  }
  else
  {
    v5 = v4(*(_QWORD *)(a1 + 16), a2, a3);
  }
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v5);
  return v6;
}
