/*
 * XREFs of sub_1C0040A34 @ 0x1C0040A34
 * Callers:
 *     sub_1C0009220 @ 0x1C0009220 (sub_1C0009220.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 *     sub_1C003BE78 @ 0x1C003BE78 (sub_1C003BE78.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 * Callees:
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C0040A34(ULONG_PTR a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int8 v8; // r8
  __int64 v9; // rcx
  __int64 **v10; // rsi
  __int64 *v11; // rax
  __int64 v12; // rcx
  unsigned __int8 *v13; // r14
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  ULONG_PTR v17; // r12
  __int64 v18; // r13

  sub_1C0014520(a1, *(_DWORD *)a1, 0x48766544u);
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    sub_1C0014520(*(_QWORD *)(a1 + 72), *(_DWORD *)v4, 0x48676643u);
    v7 = a2[8];
    v8 = *(_BYTE *)(*(_QWORD *)(v4 + 8) + 4LL);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v9 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v9 = 1195787107;
      *(_QWORD *)(v9 + 8) = v8;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = v4;
    }
    v10 = (__int64 **)(v4 + 16);
    while ( *v10 != (__int64 *)v10 )
    {
      v11 = *v10;
      v12 = **v10;
      if ( (__int64 **)(*v10)[1] != v10 || *(__int64 **)(v12 + 8) != v11 )
        __fastfail(3u);
      *v10 = (__int64 *)v12;
      v13 = (unsigned __int8 *)(v11 - 1);
      *(_QWORD *)(v12 + 8) = v10;
      sub_1C0014520((ULONG_PTR)(v11 - 1), *((_DWORD *)v11 - 2), 0x48786649u);
      v14 = a2[8];
      v15 = v13[32];
      if ( *(_QWORD *)(v14 + 40) )
      {
        v16 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v16 = 1481001315;
        *(_QWORD *)(v16 + 8) = v13;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = v4;
      }
      if ( (_DWORD)v15 )
      {
        v17 = (ULONG_PTR)(v13 + 40);
        v18 = v15;
        do
        {
          sub_1C0004D4C(a1, a2, v17);
          v17 += 48LL;
          --v18;
        }
        while ( v18 );
      }
      ExFreePoolWithTag(v13, 0x70627375u);
    }
    ExFreePoolWithTag((PVOID)v4, 0x70627375u);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  else
  {
    v5 = a2[8];
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 1195787118;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = a1;
    }
  }
}
