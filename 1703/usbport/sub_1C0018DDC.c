/*
 * XREFs of sub_1C0018DDC @ 0x1C0018DDC
 * Callers:
 *     sub_1C00178B0 @ 0x1C00178B0 (sub_1C00178B0.c)
 * Callees:
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00164E4 @ 0x1C00164E4 (sub_1C00164E4.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C0019030 @ 0x1C0019030 (sub_1C0019030.c)
 *     sub_1C001A5D4 @ 0x1C001A5D4 (sub_1C001A5D4.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

void __fastcall sub_1C0018DDC(ULONG_PTR *Object, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v4; // rsi
  __int64 v5; // r8
  ULONG_PTR v6; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rdx
  __int64 v9; // rcx
  PIRP v10; // r8
  ULONG_PTR v11; // rax
  __int64 v12; // rdx
  ULONG_PTR v13; // rdx
  ULONG_PTR v14; // rsi
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rbp
  ULONG_PTR v18; // rdx
  __int64 v19; // r8
  _IRP *v20; // rdx
  KIRQL v21; // [rsp+20h] [rbp-58h]
  KIRQL v22[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-44h] BYREF
  _BYTE v24[32]; // [rsp+38h] [rbp-40h] BYREF

  sub_1C0023700(v24, 0LL, 32LL);
  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x50456368uLL, 0LL);
  v4 = Object[8];
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  v23 = 32;
  v5 = (int)sub_1C0019030(Object, BugCheckParameter2, v24, &v23);
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = v24;
    *(_QWORD *)(v7 + 24) = v23;
    *(_DWORD *)v7 = 829912169;
    *(_QWORD *)(v7 + 8) = v5;
  }
  if ( (_DWORD)v5 != 1 )
  {
    v8 = Object[8];
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_DWORD *)v9 = 846689385;
      *(_QWORD *)(v9 + 16) = v5;
    }
    v10 = IoCsqRemoveNextIrp((PIO_CSQ)(v4 + 4872), 0LL);
    v11 = Object[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 863466601;
      *(_QWORD *)(v12 + 8) = v10;
    }
    if ( v10 )
    {
      v13 = Object[8];
      v14 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 23) + 8LL) + 64LL);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v15 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_DWORD *)v15 = 880243817;
        *(_QWORD *)(v15 + 8) = v14;
        *(_QWORD *)(v15 + 24) = v10;
      }
      sub_1C0014520(v14, *(_DWORD *)(v14 + 48), 0x43787254u);
      v16 = sub_1C00164E4((__int64)Object, v14, v24, v23);
      v17 = (int)sub_1C001A5D4(v16);
      sub_1C0017368((__int64)Object, v22);
      v18 = Object[8];
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_QWORD *)(v19 + 24) = 0LL;
        *(_DWORD *)v19 = 897021033;
        *(_QWORD *)(v19 + 8) = v14;
        *(_QWORD *)(v19 + 16) = v17;
      }
      v20 = *(_IRP **)(v14 + 208);
      v21 = v22[0];
      *(_DWORD *)(v14 + 200) = v17;
      sub_1C00125A0(Object, v20, v14, 0LL, v21);
    }
  }
}
