/*
 * XREFs of FlpEdgeTraversalCalloutNotify @ 0x1C00991B0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C01A79E8 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtDereferenceEndpoint @ 0x1C01A7A78 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(int a1, __int64 a2, unsigned __int64 *a3)
{
  KSPIN_LOCK *v5; // rdi
  KIRQL v6; // si
  KSPIN_LOCK *v7; // rcx
  KSPIN_LOCK *i; // rax
  KSPIN_LOCK *v9; // rdx
  KSPIN_LOCK **v10; // r8
  KSPIN_LOCK v11; // rdx
  PKSPIN_LOCK v12; // rcx
  KIRQL v13; // dl
  KSPIN_LOCK *v15; // rcx
  KSPIN_LOCK *k; // rax
  unsigned __int64 v17; // rbx
  PKSPIN_LOCK v18; // rbp
  KSPIN_LOCK *PoolWithTagPriority; // rax
  KSPIN_LOCK *v20; // r9
  _QWORD *v21; // rax
  KSPIN_LOCK *v22; // rax
  KSPIN_LOCK v23; // rcx
  KSPIN_LOCK *v24; // rax
  KSPIN_LOCK *j; // rbx
  KSPIN_LOCK *v26; // rcx
  KSPIN_LOCK **v27; // rdx
  KSPIN_LOCK v28; // rcx
  KSPIN_LOCK v29; // rax
  KSPIN_LOCK **v30; // rdx
  KIRQL v31; // r10
  _QWORD *v32; // r9
  _QWORD *v33; // rsi
  KSPIN_LOCK *v34; // rdx
  KSPIN_LOCK **v35; // r8
  KSPIN_LOCK v36; // rdx
  _QWORD *v37; // r8
  volatile signed __int32 *v38; // rcx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  _QWORD *v43; // rcx
  _QWORD v44[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      v7 = &TeredoFilterSet[2
                          * (((unsigned __int16)*a3
                            + HIWORD(*a3)
                            + WORD1(*a3)
                            + (unsigned __int64)(unsigned __int16)WORD2(*a3))
                           % 0x82)
                          + 2];
      for ( i = (KSPIN_LOCK *)*v7; ; i = (KSPIN_LOCK *)*i )
      {
        if ( i == v7 )
        {
          i = 0LL;
          goto LABEL_10;
        }
        if ( i[2] == *a3 )
          break;
      }
      v9 = (KSPIN_LOCK *)*i;
      if ( *(KSPIN_LOCK **)(*i + 8) != i || (v10 = (KSPIN_LOCK **)i[1], *v10 != i) )
        __fastfail(3u);
      *v10 = v9;
      v9[1] = (KSPIN_LOCK)v10;
      v11 = *v7;
      if ( *(KSPIN_LOCK **)(*v7 + 8) != v7 )
        __fastfail(3u);
      *i = v11;
      i[1] = (KSPIN_LOCK)v7;
      *(_QWORD *)(v11 + 8) = i;
      *v7 = (KSPIN_LOCK)i;
LABEL_10:
      v12 = TeredoFilterSet;
      v13 = v6;
      if ( i )
      {
        KeReleaseSpinLock(TeredoFilterSet, v6);
        FwpsForceReclassifyLayer0(38LL);
        FwpsForceReclassifyLayer0(42LL);
        return (unsigned int)v5;
      }
LABEL_67:
      KeReleaseSpinLock(v12, v13);
      return (unsigned int)v5;
    }
    if ( a1 == 1 )
    {
      v24 = &TeredoFilterSet[2
                           * (((unsigned __int16)*a3
                             + HIWORD(*a3)
                             + WORD1(*a3)
                             + (unsigned __int64)(unsigned __int16)WORD2(*a3))
                            % 0x82)
                           + 2];
      for ( j = (KSPIN_LOCK *)*v24; ; j = (KSPIN_LOCK *)*j )
      {
        if ( j == v24 )
        {
          j = 0LL;
          goto LABEL_29;
        }
        if ( j[2] == *a3 )
          break;
      }
      v26 = (KSPIN_LOCK *)*j;
      if ( *(KSPIN_LOCK **)(*j + 8) != j || (v27 = (KSPIN_LOCK **)j[1], *v27 != j) )
        __fastfail(3u);
      *v27 = v26;
      v26[1] = (KSPIN_LOCK)v27;
      v28 = *v24;
      if ( *(KSPIN_LOCK **)(*v24 + 8) != v24 )
        __fastfail(3u);
      *j = v28;
      j[1] = (KSPIN_LOCK)v24;
      *(_QWORD *)(v28 + 8) = j;
      *v24 = (KSPIN_LOCK)j;
LABEL_29:
      v12 = TeredoFilterSet;
      if ( j )
      {
        v29 = *j;
        if ( *(KSPIN_LOCK **)(*j + 8) != j || (v30 = (KSPIN_LOCK **)j[1], *v30 != j) )
          __fastfail(3u);
        *v30 = (KSPIN_LOCK *)v29;
        *(_QWORD *)(v29 + 8) = v30;
        --*((_DWORD *)v12 + 2);
        KeReleaseSpinLock(v12, v6);
        v31 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
        v32 = j + 3;
        v44[1] = v44;
        v44[0] = v44;
        while ( (_QWORD *)*v32 != v32 )
        {
          RoReferenceEx((volatile signed __int32 *)(*v32 + 32LL));
          _InterlockedDecrement(v38);
          v39 = *v37;
          if ( *(_QWORD **)(*v37 + 8LL) != v37 || (v40 = (_QWORD *)v37[1], (_QWORD *)*v40 != v37) )
            __fastfail(3u);
          *v40 = v39;
          *(_QWORD *)(v39 + 8) = v40;
          v37[1] = v37;
          *v37 = v37;
          v41 = v44[0];
          if ( *(_QWORD **)(v44[0] + 8LL) != v44 )
            __fastfail(3u);
          *v37 = v44[0];
          v37[1] = v44;
          *(_QWORD *)(v41 + 8) = v37;
          v44[0] = v37;
        }
        KeReleaseSpinLock(TeredoFilterSet, v31);
        while ( 1 )
        {
          v33 = (_QWORD *)v44[0];
          if ( (_QWORD *)v44[0] == v44 )
            break;
          v42 = *(_QWORD *)v44[0];
          if ( *(_QWORD *)(*(_QWORD *)v44[0] + 8LL) != v44[0] || (v43 = *(_QWORD **)(v44[0] + 8LL), *v43 != v44[0]) )
            __fastfail(3u);
          *v43 = v42;
          *(_QWORD *)(v42 + 8) = v43;
          v33[1] = v33;
          *v33 = v33;
          FlpEtCancelDeleteEndpointNotification(v33);
          FlpEtDereferenceEndpoint(v33);
        }
        ExFreePoolWithTag(j, 0);
        return (unsigned int)v5;
      }
LABEL_66:
      v13 = v6;
      goto LABEL_67;
    }
LABEL_65:
    v12 = TeredoFilterSet;
    goto LABEL_66;
  }
  v15 = &TeredoFilterSet[2
                       * (((unsigned __int16)*a3
                         + HIWORD(*a3)
                         + WORD1(*a3)
                         + (unsigned __int64)(unsigned __int16)WORD2(*a3))
                        % 0x82)
                       + 2];
  for ( k = (KSPIN_LOCK *)*v15; ; k = (KSPIN_LOCK *)*k )
  {
    if ( k == v15 )
    {
      k = 0LL;
      goto LABEL_16;
    }
    if ( k[2] == *a3 )
      break;
  }
  v34 = (KSPIN_LOCK *)*k;
  if ( *(KSPIN_LOCK **)(*k + 8) != k || (v35 = (KSPIN_LOCK **)k[1], *v35 != k) )
    __fastfail(3u);
  *v35 = v34;
  v34[1] = (KSPIN_LOCK)v35;
  v36 = *v15;
  if ( *(KSPIN_LOCK **)(*v15 + 8) != v15 )
    __fastfail(3u);
  *k = v36;
  k[1] = (KSPIN_LOCK)v15;
  *(_QWORD *)(v36 + 8) = k;
  *v15 = (KSPIN_LOCK)k;
LABEL_16:
  if ( k )
    goto LABEL_65;
  v17 = *a3;
  v18 = TeredoFilterSet;
  PoolWithTagPriority = (KSPIN_LOCK *)ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        0x28uLL,
                                        0x676E6C46u,
                                        LowPoolPriority);
  v20 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    PoolWithTagPriority[2] = v17;
    PoolWithTagPriority[1] = (KSPIN_LOCK)PoolWithTagPriority;
    *PoolWithTagPriority = (KSPIN_LOCK)PoolWithTagPriority;
    v21 = PoolWithTagPriority + 3;
    v21[1] = v21;
    *v21 = v21;
    ++*((_DWORD *)v18 + 2);
    v22 = &v18[2 * (((unsigned __int16)v17 + HIWORD(v17) + WORD1(v17) + (unsigned __int64)WORD2(v17)) % 0x82) + 2];
    v23 = *v22;
    if ( *(KSPIN_LOCK **)(*v22 + 8) != v22 )
      __fastfail(3u);
    *v20 = v23;
    v5 = v20;
    v20[1] = (KSPIN_LOCK)v22;
    *(_QWORD *)(v23 + 8) = v20;
    *v22 = (KSPIN_LOCK)v20;
  }
  KeReleaseSpinLock(TeredoFilterSet, v6);
  LODWORD(v5) = v5 == 0LL ? 8 : 0;
  return (unsigned int)v5;
}
