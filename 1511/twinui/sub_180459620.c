/*
 * XREFs of sub_180459620 @ 0x180459620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FD60 @ 0x18044FD60 (sub_18044FD60.c)
 */

__int64 __fastcall sub_180459620(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, _QWORD *), int a3)
{
  _QWORD *v3; // rbp
  int v7; // edi
  bool v8; // zf
  __int64 v9; // r14

  v3 = (_QWORD *)(a1 + 736);
  sub_180008184((__int64 *)(a1 + 736));
  v7 = (**a2)(a2, dword_18060E418, v3);
  if ( v7 >= 0 )
  {
    sub_18044FD60(v3, (__int64 *)(a1 + 752));
    v8 = a3 == 0;
    v9 = *(_QWORD *)(a1 + 752);
    *(_BYTE *)(a1 + 1081) = !v8;
    if ( v9 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v9 + 96LL))(
                             v9,
                             *(_QWORD *)(a1 + 1288),
                             *(_QWORD *)(a1 + 1296),
                             *(unsigned int *)(a1 + 1304),
                             **(_DWORD **)(a1 + 320));
  }
  return (unsigned int)v7;
}
