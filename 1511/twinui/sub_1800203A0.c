/*
 * XREFs of sub_1800203A0 @ 0x1800203A0
 * Callers:
 *     sub_180020280 @ 0x180020280 (sub_180020280.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001F800 @ 0x18001F800 (sub_18001F800.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800203A0(__int64 a1, char a2)
{
  volatile signed __int32 *v4; // rdi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rsi

  sub_180136840(a1 + 56);
  v4 = *(volatile signed __int32 **)(a1 + 48);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_18001F800 )
      sub_18001F800(v4);
    else
      v5(v4);
  }
  sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0(a1 + 16);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
