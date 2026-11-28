/*
 * XREFs of OlmUploadConnections @ 0x1C00919D0
 * Callers:
 *     OlmCompleteDeactivation @ 0x1C009604C (OlmCompleteDeactivation.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00A95D0 (OlmNotifyOffloadEventInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00BFFC0 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00C1FE4 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     NeedToUploadConnection @ 0x1C01252E0 (NeedToUploadConnection.c)
 *     UpdateOffloadPriority @ 0x1C0127220 (UpdateOffloadPriority.c)
 *     TcpInitiateUpload @ 0x1C012F334 (TcpInitiateUpload.c)
 */

void __fastcall OlmUploadConnections(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  int v4; // r15d
  char *v5; // rcx
  __int64 v6; // r8
  bool v7; // r15
  __int64 v8; // rax
  char **v9; // rdx
  int v10; // ebp
  __int64 **v11; // r14
  __int64 *v12; // rbx
  __int64 *i; // r13
  __int64 v14; // r8
  char *v15; // rax
  __int64 v16; // rdx
  char **v17; // rcx
  __int64 v18; // rsi
  __int64 *v19; // rcx
  __int64 **v20; // rax
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 **v23; // rax
  _OWORD *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  bool v27; // [rsp+20h] [rbp-C8h]
  char v28; // [rsp+21h] [rbp-C7h]
  _OWORD v29[2]; // [rsp+40h] [rbp-A8h] BYREF
  char v30; // [rsp+60h] [rbp-88h] BYREF
  char v31; // [rsp+68h] [rbp-80h] BYREF

  v1 = *(_DWORD *)(a1 + 320);
  if ( (v1 & 0x10) == 0 )
  {
    v3 = a1 + 600;
    *(_DWORD *)(a1 + 320) = v1 | 0x10;
    while ( 1 )
    {
      v4 = *(_DWORD *)(a1 + 320);
      v5 = &v30;
      v6 = 2LL;
      v27 = (v4 & 0xA0) != 0;
      v28 = v4 & 1;
      v7 = (v4 & 2) != 0;
      v8 = v3;
      do
      {
        v9 = *(char ***)(v8 + 8);
        if ( *v9 != (char *)v8 )
          __fastfail(3u);
        *(_QWORD *)v5 = v8;
        ++v6;
        *((_QWORD *)v5 + 1) = v9;
        *v9 = v5;
        *(_QWORD *)(v8 + 8) = v5;
        v8 += 24LL;
        v5 += 16;
      }
      while ( v6 < 7 );
      v10 = 2;
      v11 = (__int64 **)&v31;
      do
      {
        v12 = *v11;
        for ( i = (__int64 *)(a1 + 24 * (v10 + 23LL)); *v11 != i; v12 = *v11 )
        {
          v18 = v12[6];
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 104));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
          if ( *v11 == v12 )
          {
            if ( v27 )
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
              ++*(_DWORD *)(a1 + 344);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
              TcpInitiateUpload((PKSPIN_LOCK)v18);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
              goto LABEL_28;
            }
            if ( !(unsigned int)NeedToUploadConnection(v12) )
              goto LABEL_19;
            v21 = (__int64 *)*v12;
            v22 = a1 + 24 * (*((int *)v12 + 24) + 23LL);
            v23 = (__int64 **)v12[1];
            if ( *(__int64 **)(*v12 + 8) != v12 || *v23 != v12 )
              __fastfail(3u);
            *v23 = v21;
            v21[1] = (__int64)v23;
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
      v14 = 2LL;
      v15 = &v30;
      do
      {
        v16 = *(_QWORD *)v15;
        v17 = (char **)*((_QWORD *)v15 + 1);
        if ( *(char **)(*(_QWORD *)v15 + 8LL) != v15 || *v17 != v15 )
          __fastfail(3u);
        ++v14;
        *v17 = (char *)v16;
        v15 += 16;
        *(_QWORD *)(v16 + 8) = v17;
      }
      while ( v14 < 7 );
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
      if ( v27 )
        goto LABEL_14;
      v26 = *(_DWORD *)(a1 + 320);
      v3 = a1 + 600;
      if ( (v26 & 0xA0) == 0 )
      {
        if ( !v28 || (v3 = a1 + 600, (v26 & 1) != 0) )
        {
          if ( !v7 || (v26 & 2) != 0 )
          {
LABEL_14:
            *(_DWORD *)(a1 + 320) &= ~0x10u;
            return;
          }
          v3 = a1 + 600;
        }
      }
    }
  }
}
