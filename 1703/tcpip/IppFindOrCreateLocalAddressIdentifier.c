/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier @ 0x1C0088DBC
 * Callers:
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

_QWORD *__fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // r12
  size_t v7; // r13
  _QWORD **v8; // rsi
  _QWORD *i; // r14
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 40);
  v4 = (KSPIN_LOCK *)(a1 + 680);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v8 = (_QWORD **)(a1 + 688);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 680));
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 2;
    if ( !memcmp((const void *)*(i - 2), a2, v7) && *((_DWORD *)v10 + 2) == a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      goto LABEL_8;
    }
  }
  v11 = (_QWORD *)FsbAllocate(*(_QWORD *)(v3 + 18024));
  v10 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0x28uLL);
    *v10 = v10 + 5;
    *((_DWORD *)v10 + 2) = a3;
    *((_DWORD *)v10 + 8) = 1;
    memmove(v10 + 5, a2, v7);
    v12 = *(_QWORD **)(a1 + 696);
    v13 = v10 + 2;
    if ( (_QWORD **)*v12 != v8 )
      __fastfail(3u);
    *v13 = v8;
    v10[3] = v12;
    *v12 = v13;
    *(_QWORD *)(a1 + 696) = v13;
    ++*(_DWORD *)(a1 + 704);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_63394fa089123fe9a2580dffc0337f13_Traceguids);
  }
LABEL_8:
  KeReleaseSpinLock(v4, NewIrql);
  return v10;
}
