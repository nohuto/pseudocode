/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier @ 0x1C00A92B8
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 * Callees:
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

_QWORD *__fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // r12
  const void *v6; // rbx
  size_t v7; // r13
  _QWORD **v8; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // r14
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 40);
  v4 = (KSPIN_LOCK *)(a1 + 680);
  v6 = a2;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v8 = (_QWORD **)(a1 + 688);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 680));
  v10 = *v8;
  if ( *v8 == v8 )
  {
LABEL_5:
    v12 = (_QWORD *)FsbAllocate(*(_QWORD *)(v3 + 18000), v9);
    v11 = v12;
    if ( v12 )
    {
      memset(v12, 0, 0x28uLL);
      *v11 = v11 + 5;
      *((_DWORD *)v11 + 2) = a3;
      *((_DWORD *)v11 + 8) = 1;
      memmove(v11 + 5, v6, v7);
      v13 = *(_QWORD **)(a1 + 696);
      v14 = v11 + 2;
      if ( (_QWORD **)*v13 != v8 )
        __fastfail(3u);
      *v14 = v8;
      v11[3] = v13;
      *v13 = v14;
      *(_QWORD *)(a1 + 696) = v14;
      ++*(_DWORD *)(a1 + 704);
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_a5033140463a31622dcc179ae44bdba6_Traceguids);
    }
  }
  else
  {
    while ( 1 )
    {
      v11 = v10 - 2;
      if ( !memcmp((const void *)*(v10 - 2), a2, v7) && *((_DWORD *)v11 + 2) == a3 )
        break;
      v10 = (_QWORD *)*v10;
      if ( v10 == v8 )
      {
        v6 = a2;
        goto LABEL_5;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
  }
  KeReleaseSpinLock(v4, NewIrql);
  return v11;
}
