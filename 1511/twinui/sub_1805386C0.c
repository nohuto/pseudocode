/*
 * XREFs of sub_1805386C0 @ 0x1805386C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180537570 @ 0x180537570 (sub_180537570.c)
 */

__int64 __fastcall sub_1805386C0(__int64 a1, int a2, _QWORD *a3)
{
  int v4; // edx
  __int64 v5; // rdx
  __int64 *v6; // rdx
  __int64 v7; // rbx
  void (__fastcall ***v9)(_QWORD, _DWORD *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 40) == 2 )
  {
    v9 = 0LL;
    v4 = a2 - 3;
    if ( v4 )
    {
      if ( v4 != 1 )
        return 0LL;
      v5 = *(_QWORD *)(a1 + 208);
      if ( !v5 )
        return 0LL;
      v6 = (__int64 *)(*(_QWORD *)(a1 + 200) + 8 * (v5 - 1));
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 208) )
        return 0LL;
      v6 = *(__int64 **)(a1 + 200);
    }
    sub_180537570((__int64 *)&v9, v6);
    v7 = (__int64)v9;
    if ( v9 )
    {
      (**v9)(v9, &dword_1805EEBD0, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
