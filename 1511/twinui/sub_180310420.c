/*
 * XREFs of sub_180310420 @ 0x180310420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 *     sub_18031B784 @ 0x18031B784 (sub_18031B784.c)
 *     sub_18031C854 @ 0x18031C854 (sub_18031C854.c)
 *     sub_18031CE54 @ 0x18031CE54 (sub_18031CE54.c)
 *     sub_18033C918 @ 0x18033C918 (sub_18033C918.c)
 */

void __fastcall sub_180310420(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rsi

  if ( !*(_BYTE *)(a1 + 1209) )
  {
    v6 = *(_DWORD *)(a3 + 16);
    if ( v6 == 1 )
    {
      v7 = a1 - 152;
      sub_18031A810(a1 - 152, a3);
      if ( a2 == *(_QWORD *)(v7 + 16 * (*(int *)(v7 + 1016) + 20LL)) && !*(_DWORD *)(a3 + 20) )
        sub_18031CE54(v7, a3);
    }
    else if ( v6 )
    {
      if ( v6 == 3 )
        sub_18031C854(a1 - 152, a3);
    }
    else
    {
      sub_18031B784(a1 - 152, a3);
    }
    sub_18033C918(a1 + 872, a3);
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 48LL))(v8, a3);
  }
}
