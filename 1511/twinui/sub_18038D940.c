/*
 * XREFs of sub_18038D940 @ 0x18038D940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18038D940(__int64 a1)
{
  __int64 (__fastcall ***v1)(PVOID, _DWORD *, __int64 *); // rsi
  __int64 v2; // rbx
  int v4; // edi
  int v5; // eax
  LPVOID v7; // [rsp+50h] [rbp+30h] BYREF
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF
  __int64 v9; // [rsp+60h] [rbp+40h] BYREF

  v1 = (__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context;
  v2 = 0LL;
  *(_DWORD *)(a1 + 80) = 1;
  v9 = 0LL;
  v4 = -2147418113;
  if ( v1 )
  {
    v5 = (**v1)(v1, dword_180621D48, &v9);
    v2 = v9;
    v4 = v5;
  }
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 88LL))(v2, &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 80LL))(v8, *(_QWORD *)(a1 + 56), &v7);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 128LL))(v8, 1LL, &v7);
    }
    sub_180008184(&v8);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      sub_180008184((__int64 *)&v7);
      v7 = 0LL;
      if ( *(_QWORD *)(a1 + 48) && (int)sub_1800B79AC((__int64 *)(a1 + 48), (const IID *)dword_180621DA8, &v7, 1) >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *(_QWORD *)(a1 + 56));
      sub_180008184((__int64 *)&v7);
    }
  }
  sub_180008184(&v9);
  return (unsigned int)v4;
}
