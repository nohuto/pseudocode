/*
 * XREFs of sub_180505FCC @ 0x180505FCC
 * Callers:
 *     sub_180506170 @ 0x180506170 (sub_180506170.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CC250 @ 0x1800CC250 (sub_1800CC250.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180505FCC(__int64 a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v2; // rdx
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64); // rsi

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(volatile signed __int32 **)(a1 + 24);
  *(_QWORD *)a1 = off_18069C7A8;
  if ( (unsigned int)sub_1800C113C(*(volatile signed __int32 **)(v1 + 112), v2) )
  {
    IUnknown_SetSite(*(IUnknown **)(v1 + 112), 0LL);
    sub_180008184((__int64 *)(v1 + 112));
  }
  result = sub_180008184((__int64 *)(a1 + 24));
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_1800CC250 )
      result = sub_1800CC250(v5);
    else
      result = v6(v5);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
