/*
 * XREFs of sub_1C000687C @ 0x1C000687C
 * Callers:
 *     sub_1C0006798 @ 0x1C0006798 (sub_1C0006798.c)
 * Callees:
 *     sub_1C0006A08 @ 0x1C0006A08 (sub_1C0006A08.c)
 *     sub_1C0006D80 @ 0x1C0006D80 (sub_1C0006D80.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 */

__int64 __fastcall sub_1C000687C(__int64 a1, __int64 a2, __int16 a3)
{
  ULONG_PTR v3; // r14
  char *PoolWithTag; // rax
  char *v8; // rbx
  unsigned int v9; // edi
  KIRQL v10; // al
  _QWORD *v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rbx
  _QWORD *v14; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x70627375u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 96LL);
    *((_DWORD *)v8 + 1) = 0;
    *(_DWORD *)v8 = 1414816616;
    *((_QWORD *)v8 + 7) = v8 + 48;
    *((_QWORD *)v8 + 6) = v8 + 48;
    v9 = sub_1C0006D80(a1, v8, a2, 1414819433LL);
    if ( (v9 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v8, 0x70627375u);
    }
    else
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4688));
      v11 = *(_QWORD **)(v3 + 4632);
      v12 = v8 + 32;
      if ( *v11 != v3 + 4624 )
        __fastfail(3u);
      *v12 = v3 + 4624;
      *((_QWORD *)v8 + 5) = v11;
      *v11 = v12;
      *(_QWORD *)(v3 + 4632) = v12;
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4688), v10);
      *((_WORD *)v8 + 4) = *(_WORD *)(a2 + 4);
      *((_WORD *)v8 + 5) = a3;
      if ( (*(_DWORD *)(a2 + 152) & 0x20) != 0 )
        _InterlockedOr((volatile signed __int32 *)v8 + 21, 1u);
      if ( (*(_DWORD *)(a2 + 152) & 0x40) != 0 )
        _InterlockedOr((volatile signed __int32 *)v8 + 21, 2u);
      *((_DWORD *)v8 + 18) = 12000;
      v9 = sub_1C0006A08(v3, v8);
      if ( (v9 & 0xC0000000) == 0xC0000000 )
      {
        sub_1C003C95C(a1, v8, a2, 1414819433LL);
      }
      else
      {
        v13 = v8 + 16;
        v14 = *(_QWORD **)(a2 + 208);
        if ( *v14 != a2 + 200 )
          __fastfail(3u);
        *v13 = a2 + 200;
        v9 = 0;
        v13[1] = v14;
        *v14 = v13;
        *(_QWORD *)(a2 + 208) = v13;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
