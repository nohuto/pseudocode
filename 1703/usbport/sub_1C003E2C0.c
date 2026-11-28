/*
 * XREFs of sub_1C003E2C0 @ 0x1C003E2C0
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C003E2C0(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rbp
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  unsigned int i; // ebx
  void *v11; // rcx
  char v13; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)(a2 + 64);
  v5 = *(_QWORD *)(a3 + 184);
  v6 = 0;
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  if ( *(_DWORD *)(v5 + 16) >= 0x58u )
  {
    v7 = *(_QWORD *)(a3 + 24);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v3 + 1096) + 992LL))(0LL);
    v8 = *(_QWORD **)(v7 + 8);
    v9 = (_QWORD *)(v3 + 992);
    for ( i = 0; i < 2; ++i )
    {
      if ( (_QWORD *)*v9 == v8 )
        break;
      ++v9;
    }
    if ( i != 2 )
    {
      v13 = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char))(*(_QWORD *)(*v8 + 8LL) + 24LL))(
        *v8,
        *((unsigned int *)v8 + 8),
        v8[3],
        v8[2],
        v13);
      v11 = *(void **)(v7 + 8);
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
        *(_QWORD *)(v7 + 8) = 0LL;
        *(_QWORD *)(v3 + 8LL * i + 992) = 0LL;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v6;
}
