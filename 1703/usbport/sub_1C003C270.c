/*
 * XREFs of sub_1C003C270 @ 0x1C003C270
 * Callers:
 *     sub_1C003E5CC @ 0x1C003E5CC (sub_1C003E5CC.c)
 * Callees:
 *     sub_1C0005060 @ 0x1C0005060 (sub_1C0005060.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003C054 @ 0x1C003C054 (sub_1C003C054.c)
 *     sub_1C003D20C @ 0x1C003D20C (sub_1C003D20C.c)
 */

__int64 __fastcall sub_1C003C270(__int64 a1, __int64 a2)
{
  int v4; // ebx
  ULONG_PTR v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // ecx
  int v11; // esi
  ULONG_PTR v12; // rax
  unsigned int v13; // esi
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // rax
  unsigned int i; // esi
  ULONG_PTR v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx

  v4 = 0;
  sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v5 = *(_QWORD *)(a2 + 8);
  sub_1C0014520(v5, *(_DWORD *)v5, 0x48766544u);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1986284364;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  v8 = *(_DWORD *)(a2 + 16);
  if ( v8 > 0x80000 || v8 && *(_QWORD *)(sub_1C000B39C(*(_QWORD *)(v5 + 104)) + 696) )
  {
LABEL_4:
    v4 = -1073741808;
    goto LABEL_23;
  }
  v9 = 0;
  if ( *(_DWORD *)(a2 + 20) )
  {
    while ( (unsigned __int8)sub_1C003D20C(v5, *(_QWORD *)(a2 + 16LL * v9 + 24)) )
    {
      v10 = *(_DWORD *)(a2 + 16 * (v9 + 2LL));
      if ( !v10
        || v10 > 0x80000
        || *(_QWORD *)(sub_1C000B39C(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * v9 + 24) + 24LL)) + 696) )
      {
        break;
      }
      if ( ++v9 >= *(_DWORD *)(a2 + 20) )
        goto LABEL_13;
    }
    goto LABEL_4;
  }
LABEL_13:
  v11 = *(_DWORD *)(a2 + 16);
  if ( !v11 || (v12 = sub_1C000B39C(*(_QWORD *)(v5 + 104)), v4 = sub_1C003C054(a1, v12, v11), v4 >= 0) )
  {
    v13 = 0;
    if ( *(_DWORD *)(a2 + 20) )
    {
      while ( 1 )
      {
        v14 = sub_1C000B39C(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * v13 + 24) + 24LL));
        v4 = sub_1C003C054(a1, v14, *(_DWORD *)(a2 + 16 * (v13 + 2LL)));
        if ( v4 < 0 )
          break;
        if ( ++v13 >= *(_DWORD *)(a2 + 20) )
          goto LABEL_18;
      }
    }
    else
    {
LABEL_18:
      if ( v4 >= 0 )
        goto LABEL_23;
    }
  }
  if ( *(_DWORD *)(a2 + 16) )
  {
    v15 = sub_1C000B39C(*(_QWORD *)(v5 + 104));
    sub_1C0005060(v15);
  }
  for ( i = 0; i < *(_DWORD *)(a2 + 20); ++i )
  {
    v17 = sub_1C000B39C(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * i + 24) + 24LL));
    sub_1C0005060(v17);
  }
LABEL_23:
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1986284373;
    *(_QWORD *)(v19 + 8) = v5;
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v18 + 1576), 16, 1, 0);
  return (unsigned int)v4;
}
