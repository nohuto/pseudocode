/*
 * XREFs of sub_18003E678 @ 0x18003E678
 * Callers:
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 * Callees:
 *     sub_18003E718 @ 0x18003E718 (sub_18003E718.c)
 *     sub_1800B9E00 @ 0x1800B9E00 (sub_1800B9E00.c)
 *     sub_1800B9EA0 @ 0x1800B9EA0 (sub_1800B9EA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003E678(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD *), _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, _QWORD *); // rdi
  int v6; // eax
  unsigned int v7; // edi
  void (__fastcall *v8)(_QWORD); // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  *a3 = 0LL;
  sub_18003E718(&v11, a1);
  v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
  if ( v11 )
  {
    v5 = **v11;
    if ( (char *)v5 == (char *)sub_1800B9EA0 )
      v6 = sub_1800B9EA0(v11, &unk_1805F0CD0, a3);
    else
      v6 = v5(v11, &unk_1805F0CD0, a3);
    v7 = v6;
    if ( v6 < 0 )
      sub_1800E45D0(retaddr, 85LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v6);
    v8 = (void (__fastcall *)(_QWORD))(*v4)[2];
    if ( (char *)v8 == (char *)sub_1800B9E00 )
      sub_1800B9E00(v4);
    else
      v8(v4);
  }
  else
  {
    v7 = -2147024882;
    sub_1800E45D0(retaddr, 84LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", 2147942414LL);
  }
  return v7;
}
