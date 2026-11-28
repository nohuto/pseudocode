/*
 * XREFs of sub_1C003BC80 @ 0x1C003BC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C0006444 @ 0x1C0006444 (sub_1C0006444.c)
 *     sub_1C000B040 @ 0x1C000B040 (sub_1C000B040.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C003239C @ 0x1C003239C (sub_1C003239C.c)
 */

__int64 __fastcall sub_1C003BC80(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  int *v7; // r14
  ULONG_PTR v10; // rbx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v18; // [rsp+30h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+50h] BYREF

  v22 = a3;
  v21 = a2;
  v7 = *(int **)(a1 + 64);
  sub_1C0014520((ULONG_PTR)v7, *v7, 0x4F444648u);
  sub_1C0014520(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x48706950u);
  v10 = a6;
  sub_1C0014520(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  sub_1C000619C(a1, a4, v10, &stru_1C00440A0, a7, (__int64)&v21, v18, (__int64)&v22, v19, v22, 40);
  v11 = sub_1C000B040(a1, v10, &v20, v22, 1886539845);
  if ( v11 >= 0 )
  {
    if ( *(_DWORD *)(v10 + 444) )
    {
      _InterlockedOr((volatile signed __int32 *)(v22 + 16), 0x10u);
      sub_1C003239C((__int64)v7, v10);
      HIDWORD(a6) = *(unsigned __int16 *)(v10 + 426);
      LODWORD(a6) = 258;
      sub_1C0014DB0(a4, a1, (unsigned __int8 *)&a6, 0LL, 0, 0LL, &BugCheckParameter2);
      v14 = BugCheckParameter2;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 1397052009;
        *(_QWORD *)(v13 + 8) = v10;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      v14 = 0;
    }
    v11 = sub_1C0015424(v22, v14);
    if ( v11 >= 0 )
    {
      if ( (*(_DWORD *)(v22 + 16) & 0x10) != 0 )
        sub_1C003239C((__int64)v7, v10);
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 1735551350;
        *(_QWORD *)(v16 + 8) = v22;
        *(_QWORD *)(v16 + 16) = v10;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      *(_DWORD *)(v10 + 32) |= 4u;
      sub_1C0006444((__int64)v7, v10);
      v11 = sub_1C0015424(v22, 0);
    }
    sub_1C0018C88(a1, v20);
  }
  return (unsigned int)v11;
}
