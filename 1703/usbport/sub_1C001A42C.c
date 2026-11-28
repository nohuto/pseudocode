/*
 * XREFs of sub_1C001A42C @ 0x1C001A42C
 * Callers:
 *     sub_1C0014780 @ 0x1C0014780 (sub_1C0014780.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0019360 @ 0x1C0019360 (sub_1C0019360.c)
 *     sub_1C001A508 @ 0x1C001A508 (sub_1C001A508.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C001A42C(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // r14
  unsigned __int16 v3; // bp
  __int64 v5; // r8
  unsigned __int16 v6; // r12
  __int64 v7; // rcx
  unsigned int *v8; // rbx
  unsigned int v9; // edi
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r13
  ULONG_PTR v16; // r15
  ULONG_PTR v17; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  sub_1C0019360(a1);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 2003841074;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  v19 = sub_1C001A508(a1, 0LL);
  v8 = (unsigned int *)v19;
  v9 = 0;
  if ( v19 )
  {
    while ( v9 < *v8 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      v12 = *(_QWORD *)&v8[2 * v9 + 2];
      if ( *(_QWORD *)(v11 + 40) )
      {
        v13 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v13 = 1128494960;
        *(_QWORD *)(v13 + 8) = v12;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      v17 = *(_QWORD *)(v12 + 64);
      sub_1C0014520(v17, *(_DWORD *)v17, 0x4F444648u);
      v14 = sub_1C001CA8C(v12, 16LL);
      v15 = v14;
      if ( v14 )
      {
        v16 = *(_QWORD *)(v14 + 64);
        sub_1C0014520(v16, *(_DWORD *)v16, 0x4F445052u);
        if ( *(_DWORD *)(v16 + 64) == 1 )
        {
          do
          {
            if ( v6 >= *(unsigned __int8 *)(*(_QWORD *)(v16 + 1064) + 2LL) )
              break;
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v17 + 1096) + 344LL))(*(_QWORD *)(v17 + 1088), ++v6);
          }
          while ( *(_DWORD *)(v16 + 64) == 1 );
          v8 = (unsigned int *)v19;
        }
        sub_1C001C9EC(v12, v15, 16LL);
        v6 = 0;
      }
      ++v9;
    }
    v3 = a2;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 344LL))(*(_QWORD *)(v2 + 1088), v3);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x70627375u);
  return 0LL;
}
