/*
 * XREFs of sub_1C000346C @ 0x1C000346C
 * Callers:
 *     sub_1C0002D8C @ 0x1C0002D8C (sub_1C0002D8C.c)
 * Callees:
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C00036F8 @ 0x1C00036F8 (sub_1C00036F8.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C00357CC @ 0x1C00357CC (sub_1C00357CC.c)
 */

__int64 __fastcall sub_1C000346C(_QWORD *a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  KIRQL v9; // r12
  char v10; // r14
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  __int64 v19; // rdi
  unsigned __int32 v20; // ebx
  __int64 v21; // r9
  __int64 v22; // r9
  int v23; // r9d
  __int128 v24; // [rsp+40h] [rbp-38h] BYREF
  int v25; // [rsp+80h] [rbp+8h] BYREF

  v2 = a1[8];
  v4 = *(_QWORD *)(a2 + 184);
  sub_1C0014520(v2);
  v6 = a1[8];
  v7 = *(int *)(v4 + 24);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 1399878482;
    *(_QWORD *)(v8 + 16) = a1;
    *(_QWORD *)(v8 + 24) = v7;
  }
  if ( *(_DWORD *)(v2 + 64) != 1 )
  {
    PoStartNextPowerIrp((PIRP)a2);
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) += 72LL;
    v19 = sub_1C0018BF0(a1, a2);
    v20 = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), (PIRP)a2);
    sub_1C0017004(v19);
    return v20;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  if ( (int)v7 <= 1 )
    *(_DWORD *)(v2 + 1328) &= ~0x20000u;
  else
    *(_DWORD *)(v2 + 1328) |= 0x20000u;
  v25 = v7;
  v10 = 0;
  if ( (unsigned __int8)sub_1C00036F8(a1, a2, &v25) )
  {
    LODWORD(v7) = v25;
    v10 = 1;
    sub_1C000367C(a1, a2, *(unsigned int *)(v2 + 1680), 29LL);
  }
  if ( (_DWORD)v7 != 1 )
    *(_DWORD *)(v2 + 1676) &= 0xFFFFFFE7;
  v11 = v7 - 1;
  if ( !v11 )
  {
    sub_1C000367C(a1, a2, 2LL, 1LL);
    if ( dword_1C004A6E0 && dword_1C004A6F0 && (dword_1C004A6F4 & 0x200) != 0 )
    {
      v23 = *(_DWORD *)(v2 + 440);
      v24 = xmmword_1C00441D0;
      sub_1C00357CC(
        132,
        (unsigned int)&v24,
        (_DWORD)a1,
        v23,
        "S0 Power Irp dispatched by FDO %p.  Device is in power state %d",
        a1,
        v23);
    }
    goto LABEL_12;
  }
  v15 = v11 - 1;
  if ( !v15 )
  {
    v22 = 14LL;
LABEL_28:
    sub_1C000367C(a1, a2, 8LL, v22);
    goto LABEL_29;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v22 = 15LL;
    goto LABEL_28;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v21 = 16LL;
LABEL_25:
    sub_1C000367C(a1, a2, 8LL, v21);
    if ( *(_DWORD *)(v2 + 5376) )
      goto LABEL_21;
LABEL_29:
    _InterlockedAnd((volatile signed __int32 *)(v2 + 1324), 0xFFFFFFFB);
    goto LABEL_12;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v21 = 17LL;
    goto LABEL_25;
  }
  if ( v18 == 1 )
  {
    sub_1C000367C(a1, a2, 8LL, 18LL);
LABEL_21:
    _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
LABEL_12:
  if ( *(_DWORD *)(v2 + 6076) )
  {
    if ( v10 )
      _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v9);
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v12 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v12 - 72) = *(_OWORD *)v12;
  *(_OWORD *)(v12 - 56) = *(_OWORD *)(v12 + 16);
  *(_OWORD *)(v12 - 40) = *(_OWORD *)(v12 + 32);
  *(_QWORD *)(v12 - 24) = *(_QWORD *)(v12 + 48);
  *(_BYTE *)(v12 - 69) = 0;
  v13 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v13 - 8) = 0LL;
  *(_QWORD *)(v13 - 16) = sub_1C00019E0;
  *(_BYTE *)(v13 - 69) = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), (PIRP)a2);
  return 259LL;
}
