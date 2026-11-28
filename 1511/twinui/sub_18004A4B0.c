/*
 * XREFs of sub_18004A4B0 @ 0x18004A4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004A4B0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(_QWORD, __int64, _QWORD); // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 144);
  if ( !v2 )
  {
    v5 = -2147023728;
    v7 = 228LL;
LABEL_9:
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v5);
    return v5;
  }
  v3 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 96LL);
  if ( v3 == sub_180062C40 )
    v4 = sub_180062C40(*(_QWORD *)(a1 + 144), 1LL, a2);
  else
    v4 = v3(*(_QWORD *)(a1 + 144), 1LL, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 229LL;
    goto LABEL_9;
  }
  return v5;
}
