/*
 * XREFs of sub_18002C890 @ 0x18002C890
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_180035A40 @ 0x180035A40 (sub_180035A40.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C890(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, _QWORD *); // rdi
  __int64 (__fastcall *v4)(_QWORD, void *, _QWORD *); // rsi
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !*(_QWORD *)(a1 + 2528) )
    return 2147943568LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 2528);
  v4 = **v3;
  if ( (char *)v4 == (char *)sub_180035A40 )
    v5 = sub_180035A40(v3, &unk_180608E18, a2);
  else
    v5 = v4(*(_QWORD *)(a1 + 2528), &unk_180608E18, a2);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0(retaddr, 664LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v5);
  return v6;
}
