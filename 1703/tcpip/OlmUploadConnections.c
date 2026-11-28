/*
 * XREFs of OlmUploadConnections @ 0x1C00B76B0
 * Callers:
 *     OlmNotifyOffloadEventInterface @ 0x1C0086244 (OlmNotifyOffloadEventInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B8488 (OlmProcessRscStateChange.c)
 *     OlmCompleteDeactivation @ 0x1C00BA514 (OlmCompleteDeactivation.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00BBA10 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     NeedToUploadConnection @ 0x1C012478C (NeedToUploadConnection.c)
 *     UpdateOffloadPriority @ 0x1C0126634 (UpdateOffloadPriority.c)
 *     TcpInitiateUpload @ 0x1C012D690 (TcpInitiateUpload.c)
 */

void __fastcall OlmUploadConnections(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  int v4; // r12d
  char *v5; // rcx
  __int64 v6; // rax
  int v7; // r12d
  __int64 v8; // r8
  char **v9; // rdx
  int v10; // ebp
  __int64 **v11; // r14
  __int64 *v12; // rbx
  __int64 *i; // r13
  char *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  char **v17; // rcx
  __int64 v18; // rsi
  __int64 *v19; // rcx
  __int64 **v20; // rax
  __int64 **v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // rcx
  _OWORD *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  char v27; // [rsp+20h] [rbp-C8h]
  int v28; // [rsp+24h] [rbp-C4h]
  _OWORD v29[2]; // [rsp+40h] [rbp-A8h] BYREF
  char v30; // [rsp+60h] [rbp-88h] BYREF
  char v31; // [rsp+68h] [rbp-80h] BYREF

  v1 = *(_DWORD *)(a1 + 308);
  if ( (v1 & 0x10) == 0 )
  {
    v3 = a1 + 592;
    *(_DWORD *)(a1 + 308) = v1 | 0x10;
    while ( 1 )
    {
      v4 = *(_DWORD *)(a1 + 308);
      v5 = &v30;
      v27 = v4 & 1;
      v6 = v3;
      v28 = v4 & 0xA0;
      v7 = v4 & 2;
      v8 = 2LL;
      do
      {
        v9 = *(char ***)(v6 + 8);
        if ( *v9 != (char *)v6 )
          __fastfail(3u);
        *(_QWORD *)v5 = v6;
        ++v8;
        *((_QWORD *)v5 + 1) = v9;
        *v9 = v5;
        *(_QWORD *)(v6 + 8) = v5;
        v5 += 16;
        v6 += 24LL;
      }
      while ( v8 < 7 );
      v10 = 2;
      v11 = (__int64 **)&v31;
      do
      {
        v12 = *v11;
        for ( i = (__int64 *)(a1 + 8 * (v10 + 2 * (v10 + 34LL))); *v11 != i; v12 = *v11 )
        {
          v18 = v12[6];
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 104));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
          if ( *v11 == v12 )
          {
            if ( v28 )
            {
              UpdateOffloadPriority(v12);
              *((_DWORD *)v12 + 39) = 0;
              *((_DWORD *)v12 + 4) = 3;
LABEL_19:
              v19 = (__int64 *)*v12;
              v20 = (__int64 **)v12[1];
              if ( *(__int64 **)(*v12 + 8) != v12 || *v20 != v12 )
                __fastfail(3u);
              *v20 = v19;
              v19[1] = (__int64)v20;
              --*(_DWORD *)(v12[13] + 16);
              v12[13] = 0LL;
              ++*(_DWORD *)(a1 + 336);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
              TcpInitiateUpload((PKSPIN_LOCK)v18);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
              goto LABEL_28;
            }
            if ( !(unsigned int)NeedToUploadConnection(v12) )
              goto LABEL_19;
            v21 = (__int64 **)v12[1];
            v22 = a1 + 8 * (*((int *)v12 + 24) + 2 * (*((int *)v12 + 24) + 34LL));
            v23 = (__int64 *)*v12;
            if ( *(__int64 **)(*v12 + 8) != v12 || *v21 != v12 )
              __fastfail(3u);
            *v21 = v23;
            v23[1] = (__int64)v21;
            --*(_DWORD *)(v12[13] + 16);
            v12[13] = 0LL;
            v24 = &v29[*((int *)v12 + 24)];
            v25 = *(_QWORD *)v24;
            if ( *(_OWORD **)(*(_QWORD *)v24 + 8LL) != v24 )
              __fastfail(3u);
            *v12 = v25;
            v12[1] = (__int64)v24;
            *(_QWORD *)(v25 + 8) = v12;
            *(_QWORD *)v24 = v12;
            ++*(_DWORD *)(v22 + 16);
            v12[13] = v22;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
LABEL_28:
          TcpDereferenceTcb(v18);
        }
        ++v10;
        v11 += 2;
      }
      while ( v10 < 7 );
      v14 = &v30;
      v15 = 2LL;
      do
      {
        v16 = *(_QWORD *)v14;
        v17 = (char **)*((_QWORD *)v14 + 1);
        if ( *(char **)(*(_QWORD *)v14 + 8LL) != v14 || *v17 != v14 )
          __fastfail(3u);
        ++v15;
        *v17 = (char *)v16;
        v14 += 16;
        *(_QWORD *)(v16 + 8) = v17;
      }
      while ( v15 < 7 );
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
      if ( v28 )
        goto LABEL_14;
      v26 = *(_DWORD *)(a1 + 308);
      v3 = a1 + 592;
      if ( (v26 & 0xA0) == 0 )
      {
        if ( !v27 || (v3 = a1 + 592, (v26 & 1) != 0) )
        {
          if ( !v7 || (v26 & 2) != 0 )
          {
LABEL_14:
            *(_DWORD *)(a1 + 308) &= ~0x10u;
            return;
          }
          v3 = a1 + 592;
        }
      }
    }
  }
}
