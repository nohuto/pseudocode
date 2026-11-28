/*
 * XREFs of PmSplitAndRedirectWrite @ 0x1C00098E4
 * Callers:
 *     PmSplitAndRedirect @ 0x1C0009630 (PmSplitAndRedirect.c)
 * Callees:
 *     PmPartitionRedirect @ 0x1C0008F78 (PmPartitionRedirect.c)
 *     PmDiskRedirect @ 0x1C001BC5C (PmDiskRedirect.c)
 */

__int64 __fastcall PmSplitAndRedirectWrite(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r12
  int v4; // ebx
  _QWORD *v6; // r15
  __int64 v8; // rsi
  __int64 v9; // rbp
  unsigned int v10; // edi
  KSPIN_LOCK *v11; // rax
  KIRQL v12; // al
  __int64 v13; // r12
  unsigned int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // r12d
  __int64 v18; // [rsp+30h] [rbp-48h]
  unsigned int v19; // [rsp+88h] [rbp+10h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  v6 = (_QWORD *)*a3;
  v18 = v3;
  v8 = *(_QWORD *)(v3 + 24);
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 8) + 44LL);
  v10 = *(_DWORD *)(v3 + 8);
  if ( (_QWORD *)*a3 != a3 )
  {
    v11 = a1 + 13;
    do
    {
      v12 = KeAcquireSpinLockRaiseToDpc(v11);
      v13 = v6[7];
      v21 = v6[8];
      KeReleaseSpinLock(a1 + 13, v12);
      if ( v13 > v8 )
      {
        v14 = v10;
        if ( v10 > v13 - v8 )
          v14 = v13 - v8;
        v19 = v14;
        v4 = PmDiskRedirect(a1, a2, v9, v8, v14);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v9 += v19;
        v8 += v19;
        v10 -= v19;
      }
      if ( !v10 )
        break;
      if ( v13 <= v8 )
      {
        v15 = v8 - v13;
        if ( v8 - v13 < v21 )
        {
          v16 = v10;
          if ( v10 > v21 - v15 )
            v16 = v21 - v15;
          v4 = PmPartitionRedirect(a1, v6 - 8, a2, v9, v15, v16);
          if ( v4 == -1073741822 )
            v4 = PmDiskRedirect(a1, a2, v9, v8, v16);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v9 += v16;
          v8 += v16;
          v10 -= v16;
        }
      }
      if ( !v10 )
        break;
      v6 = (_QWORD *)*v6;
      v11 = a1 + 13;
    }
    while ( v6 != a3 );
    v3 = v18;
  }
  if ( v10 )
    v4 = PmDiskRedirect(a1, a2, v9, v8, v10);
  if ( v4 >= 0 && *(_DWORD *)(a2 + 56) != *(_DWORD *)(v3 + 8) )
    return (unsigned int)-1073741595;
  return (unsigned int)v4;
}
