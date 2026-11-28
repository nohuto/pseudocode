/*
 * XREFs of sub_1C00059A4 @ 0x1C00059A4
 * Callers:
 *     sub_1C000587C @ 0x1C000587C (sub_1C000587C.c)
 * Callees:
 *     sub_1C0005C88 @ 0x1C0005C88 (sub_1C0005C88.c)
 *     sub_1C0005D04 @ 0x1C0005D04 (sub_1C0005D04.c)
 *     sub_1C0005E44 @ 0x1C0005E44 (sub_1C0005E44.c)
 *     sub_1C0005F8C @ 0x1C0005F8C (sub_1C0005F8C.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C000B3D0 @ 0x1C000B3D0 (sub_1C000B3D0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003D2F0 @ 0x1C003D2F0 (sub_1C003D2F0.c)
 *     sub_1C003D350 @ 0x1C003D350 (sub_1C003D350.c)
 */

_QWORD *__fastcall sub_1C00059A4(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v3; // edx
  __int64 (__fastcall *v4)(_QWORD, void *, __int64, int *); // rax
  int v5; // eax
  __int16 v6; // si
  unsigned __int16 v7; // si
  void *v8; // r14
  int v9; // r8d
  void (__fastcall *v10)(_QWORD, void *, _QWORD, _QWORD); // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  void *v15; // rdx
  __int16 v16; // ax
  unsigned __int16 v17; // ax
  __int64 v18; // rbx
  _QWORD *result; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  PVOID PoolWithTag; // rax
  void *v24; // r13
  SIZE_T v25; // r15
  __int64 v26; // [rsp+20h] [rbp-49h]
  int v27; // [rsp+20h] [rbp-49h]
  int v28; // [rsp+20h] [rbp-49h]
  _QWORD v29[10]; // [rsp+70h] [rbp+7h] BYREF
  int v30; // [rsp+D0h] [rbp+67h] BYREF
  int v31; // [rsp+D8h] [rbp+6Fh] BYREF
  void *v32; // [rsp+E0h] [rbp+77h]
  SIZE_T v33; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v31 = 0;
  sub_1C0014520(v1);
  v4 = *(__int64 (__fastcall **)(_QWORD, void *, __int64, int *))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v4 )
    v5 = v4(*(_QWORD *)(v1 + 1088), &unk_1C0043668, 4LL, &v31);
  else
    v5 = 6;
  if ( v5 )
  {
    v30 = -1;
  }
  else
  {
    LOBYTE(v30) = (v31 & 8) != 0;
    BYTE1(v30) = v31 & 1;
    BYTE2(v30) = (v31 & 4) != 0;
    HIBYTE(v30) = (v31 & 2) != 0;
  }
  v32 = *(void **)(v1 + 5976);
  if ( v32 && (v6 = *(_WORD *)(v1 + 5968)) != 0 )
  {
    v7 = v6 + 2;
  }
  else
  {
    v32 = &unk_1C0044688;
    v7 = 2;
  }
  v8 = 0LL;
  if ( *(_BYTE *)(v1 + 2096) )
  {
    v22 = *(_QWORD *)(v1 + 1512);
    v3 = *(unsigned __int16 *)(v22 + 10);
    if ( (_WORD)v3 )
    {
      v33 = *(unsigned __int16 *)(v22 + 20) + 2 + (unsigned int)(unsigned __int16)v3;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v33, 0x70627375u);
      v24 = PoolWithTag;
      if ( PoolWithTag )
      {
        v25 = v33;
        sub_1C0023700(PoolWithTag, 0LL, v33);
        v8 = v24;
        v26 = *(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 22LL);
        if ( (int)sub_1C003D350((char *)v24) < 0 || (int)sub_1C003D2F0(v24, v25, &v33) < 0 )
        {
          ExFreePoolWithTag(v24, 0x70627375u);
          v8 = 0LL;
        }
      }
    }
  }
  sub_1C0005F8C(a1, v3, v1 + 7136, (unsigned int)&v30, v26, (__int64)v32, v7, v1 + 7136);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x70627375u);
  v10 = *(void (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v10 )
    v10(*(_QWORD *)(v1 + 1088), &unk_1C0043650, 0LL, 0LL);
  sub_1C0005E44(a1, (unsigned int)v29, v9, 1148089682, v27, (__int64)v29);
  while ( 1 )
  {
    v12 = v29[0];
    if ( (_QWORD *)v29[0] == v29 )
      break;
    v13 = *(_QWORD *)v29[0];
    if ( *(_QWORD **)(v29[0] + 8LL) != v29 || *(_QWORD *)(v13 + 8) != v29[0] )
      __fastfail(3u);
    v29[0] = *(_QWORD *)v29[0];
    *(_QWORD *)(v13 + 8) = v29;
    v14 = *(_QWORD *)(v12 - 48);
    v15 = *(void **)(v14 + 472);
    if ( v15 && (v16 = *(_WORD *)(v14 + 464)) != 0 )
    {
      v17 = v16 + 2;
    }
    else
    {
      v15 = &unk_1C0044688;
      v17 = 2;
    }
    sub_1C0005C88(a1, v14, &unk_1C0043640, 0LL, v14 + 132, 18, v14 + 248, 32, v14 + 16, 4, v15, v17);
    LOBYTE(v28) = 1;
    sub_1C0015240(a1, v14, v29, 1148089682LL, v28);
  }
  sub_1C0005D04(a1, v11, v29);
  while ( 1 )
  {
    v18 = v29[0];
    result = v29;
    if ( (_QWORD *)v29[0] == v29 )
      break;
    v20 = *(_QWORD *)v29[0];
    if ( *(_QWORD **)(v29[0] + 8LL) != v29 || *(_QWORD *)(v20 + 8) != v29[0] )
      __fastfail(3u);
    v29[0] = *(_QWORD *)v29[0];
    *(_QWORD *)(v20 + 8) = v29;
    v21 = sub_1C000B39C(v18 - 56);
    sub_1C000B3D0(a1, *(_QWORD *)(v21 + 620), v21, &unk_1C0043630);
    sub_1C0018C88(a1, v18 - 56);
  }
  return result;
}
