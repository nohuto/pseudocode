/*
 * XREFs of sub_1C0004140 @ 0x1C0004140
 * Callers:
 *     sub_1C0004014 @ 0x1C0004014 (sub_1C0004014.c)
 *     sub_1C00040F4 @ 0x1C00040F4 (sub_1C00040F4.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0004140(__int64 a1, void (__fastcall *a2)(__int64, _QWORD *))
{
  ULONG_PTR v2; // rsi
  __int64 v5; // rdx
  __int64 TimeIncrement; // r10
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  _QWORD **v10; // rsi
  _QWORD *i; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r8
  char v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2);
  sub_1C0017368(a1, &v19);
  TimeIncrement = KeQueryTimeIncrement();
  v7 = MEMORY[0xFFFFF78000000320];
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = SHIDWORD(v7);
    *(_QWORD *)(v9 + 16) = (unsigned int)v7;
    *(_DWORD *)v9 = 813133925;
    *(_QWORD *)(v9 + 24) = TimeIncrement;
  }
  v10 = (_QWORD **)(v2 + 4592);
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_DWORD *)v13 = 829911141;
      *(_QWORD *)(v13 + 8) = i;
      *(_QWORD *)(v13 + 16) = a2;
    }
    sub_1C0014520((ULONG_PTR)i);
    a2(a1, i);
    v14 = MEMORY[0xFFFFF78000000320];
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v5 = *(_QWORD *)(v15 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_QWORD *)(v5 + 16) = SHIDWORD(v14);
      *(_QWORD *)(v5 + 24) = (unsigned int)v14;
      *(_DWORD *)v5 = 846688357;
      *(_QWORD *)(v5 + 8) = i;
    }
  }
  v16 = MEMORY[0xFFFFF78000000320];
  v17 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v5 = *(_QWORD *)(v17 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 8) = SHIDWORD(v16);
    *(_QWORD *)(v5 + 16) = (unsigned int)v16;
    *(_DWORD *)v5 = 863465573;
  }
  LOBYTE(v5) = v19;
  return sub_1C0017330(a1, v5);
}
