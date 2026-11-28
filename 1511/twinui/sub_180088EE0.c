/*
 * XREFs of sub_180088EE0 @ 0x180088EE0
 * Callers:
 *     sub_1800906D0 @ 0x1800906D0 (sub_1800906D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180063F60 @ 0x180063F60 (sub_180063F60.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180088EE0(__int64 a1, char a2)
{
  __int64 v2; // rsi
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v7; // rbx
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rsi

  v2 = *(_QWORD *)(a1 + 376);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 376) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = *(volatile signed __int32 **)(a1 + 368);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 368) = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_180063F60 )
      sub_180063F60(v5);
    else
      v6(v5);
  }
  v7 = *(volatile signed __int32 **)(a1 + 360);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 360) = 0LL;
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == sub_1800887E0 )
      sub_1800887E0(v7);
    else
      v8(v7);
  }
  sub_180008184((__int64 *)(a1 + 352));
  *(_DWORD *)(a1 + 212) = -1073741823;
  sub_180065CE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
