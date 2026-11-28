/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier @ 0x1C00889D4
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

_QWORD *__fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // r12
  const void *v6; // rbx
  size_t v7; // r13
  _QWORD **v8; // rsi
  _QWORD *v9; // r14
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 120);
  v4 = (KSPIN_LOCK *)(a1 + 680);
  v6 = a2;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v8 = (_QWORD **)(a1 + 688);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 680));
  v9 = *v8;
  if ( *v8 == v8 )
  {
LABEL_5:
    v11 = (_QWORD *)FsbAllocate(*(_QWORD *)(v3 + 17976));
    v10 = v11;
    if ( v11 )
    {
      memset(v11, 0, 0x28uLL);
      *v10 = v10 + 5;
      *((_DWORD *)v10 + 2) = a3;
      *((_DWORD *)v10 + 8) = 1;
      memmove(v10 + 5, v6, v7);
      v12 = *(_QWORD **)(a1 + 696);
      v13 = v10 + 2;
      v10[2] = v8;
      v10[3] = v12;
      if ( (_QWORD **)*v12 != v8 )
        __fastfail(3u);
      *v12 = v13;
      *(_QWORD *)(a1 + 696) = v13;
      ++*(_DWORD *)(a1 + 704);
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids);
    }
  }
  else
  {
    while ( 1 )
    {
      v10 = v9 - 2;
      if ( !memcmp((const void *)*(v9 - 2), a2, v7) && *((_DWORD *)v10 + 2) == a3 )
        break;
      v9 = (_QWORD *)*v9;
      if ( v9 == v8 )
      {
        v6 = a2;
        goto LABEL_5;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
  }
  KeReleaseSpinLock(v4, NewIrql);
  return v10;
}
