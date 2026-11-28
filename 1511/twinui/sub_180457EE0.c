/*
 * XREFs of sub_180457EE0 @ 0x180457EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045AE00 @ 0x18045AE00 (sub_18045AE00.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180457EE0(__int64 a1)
{
  int v2; // eax
  __int64 *v3; // rdi
  bool v4; // sf
  __int64 v5; // rax
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 632) || !*(_QWORD *)(a1 + 280) )
    return (unsigned int)-2147467259;
  v9 = 0LL;
  sub_180008184(&v9);
  v2 = sub_18045AE00(a1 - 128, &v9);
  v3 = *(__int64 **)(a1 + 632);
  v4 = v2 < 0;
  v5 = *v3;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *))(v5 + 56))(v3);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v5 + 24))(*(_QWORD *)(a1 + 632), 0LL, 0LL);
    if ( v6 < 0 )
      goto LABEL_9;
    *(_BYTE *)(a1 + 1003) = 0;
    v6 = sub_18045DEE4(a1 - 128, v9);
    if ( v6 < 0 )
      goto LABEL_9;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 72LL))(*(_QWORD *)(a1 + 280));
  }
  v6 = v7;
LABEL_9:
  sub_180008184(&v9);
  return (unsigned int)v6;
}
