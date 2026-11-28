/*
 * XREFs of sub_1C003C95C @ 0x1C003C95C
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C000687C @ 0x1C000687C (sub_1C000687C.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C003681C @ 0x1C003681C (sub_1C003681C.c)
 *     sub_1C003C4A8 @ 0x1C003C4A8 (sub_1C003C4A8.c)
 *     sub_1C003C890 @ 0x1C003C890 (sub_1C003C890.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 *     sub_1C003CE80 @ 0x1C003CE80 (sub_1C003CE80.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C003C95C(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // al
  __int64 v11; // r9
  KIRQL v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  int v17; // edx
  __int64 v18; // r8
  _QWORD *v19; // rcx
  void *v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rdx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  sub_1C0014520(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 761688660;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = v7;
  }
  sub_1C0014520(a2, *(_DWORD *)a2, 0x54546368u);
  v14 = (_QWORD *)(a2 + 48);
  v15 = *(_QWORD **)(a2 + 48);
  while ( v15 != v14 )
  {
    v16 = v15 - 3;
    v15 = (_QWORD *)*v15;
    if ( v16[2] == a3 && *((_DWORD *)v16 + 1) == (_DWORD)v7 )
    {
      v21 = v16[3];
      v22 = (_QWORD *)v16[4];
      if ( *(_QWORD **)(v21 + 8) != v16 + 3 || (_QWORD *)*v22 != v16 + 3 )
        __fastfail(3u);
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
      ExFreePoolWithTag(v16, 0x70627375u);
      break;
    }
  }
  if ( (_QWORD *)*v14 == v14 )
  {
    v17 = *(_DWORD *)a2;
    *(_DWORD *)(a2 + 4) = 2;
    sub_1C0014520(a2, v17, 0x54546368u);
    v18 = *(_QWORD *)(a2 + 32);
    v19 = *(_QWORD **)(a2 + 40);
    if ( *(_QWORD *)(v18 + 8) != a2 + 32 || *v19 != a2 + 32 )
      __fastfail(3u);
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    v20 = *(void **)(a2 + 88);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0x70627375u);
      *(_QWORD *)(a2 + 88) = 0LL;
    }
    ExFreePoolWithTag((PVOID)a2, 0x70627375u);
  }
  KeReleaseSpinLock(v9, v12);
}
