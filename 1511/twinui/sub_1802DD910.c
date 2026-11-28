/*
 * XREFs of sub_1802DD910 @ 0x1802DD910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DF230 @ 0x1802DF230 (sub_1802DF230.c)
 *     sub_180566D74 @ 0x180566D74 (sub_180566D74.c)
 */

__int64 __fastcall sub_1802DD910(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // ebp
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 152)
    || !*(_QWORD *)(a1 + 136)
    || !*(_QWORD *)(a1 + 200)
    || !*(_QWORD *)(a1 + 160)
    || !*(_QWORD *)(a1 + 224) )
  {
    v9 = 0LL;
    v2 = -2147467259;
    goto LABEL_17;
  }
  v9 = 0LL;
  sub_180008184(&v9);
  v2 = sub_180566D74(*(_QWORD *)(a1 + 224), &unk_1806B7578, &unk_1806B7558, &v9);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 224LL))(v9);
    if ( v2 >= 0 )
    {
      v4 = sub_18004C034(v3, 0);
      v5 = v4;
      if ( *(_DWORD *)(a1 + 128) != v4 )
      {
        v6 = v9;
        *(_DWORD *)(a1 + 128) = v4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 104LL))(v6);
        v2 = sub_1802DF230(a1 - 56, v9);
        if ( v2 < 0 )
          goto LABEL_17;
        v7 = *(_QWORD *)(a1 + 184);
        if ( v7 )
          v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 64LL))(*(_QWORD *)(a1 + 184));
      }
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 624LL))(*(_QWORD *)(a1 + 152), v5);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 136) + 96LL))(
                 *(_QWORD *)(a1 + 136),
                 v5,
                 0LL);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 176LL))(
                   *(_QWORD *)(a1 + 160),
                   v5);
        }
      }
    }
  }
LABEL_17:
  sub_180008184(&v9);
  return (unsigned int)v2;
}
