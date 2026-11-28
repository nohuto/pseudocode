/*
 * XREFs of IppPopulateNetworkTable @ 0x1C00B84DC
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C000ED20 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppAddNetworkTableEntry @ 0x1C00B8768 (IppAddNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 */

__int64 IppPopulateNetworkTable()
{
  __int64 v0; // rbx
  unsigned int v1; // edi
  KIRQL i; // r14
  __int64 v3; // r15
  __int64 v4; // rax
  int *v5; // r9
  char v6; // cl
  unsigned int v7; // edi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rcx
  char v13; // dl
  int v14; // eax
  __int64 v15; // rdx
  int v16; // [rsp+40h] [rbp-41h]
  __int64 v17; // [rsp+50h] [rbp-31h]
  unsigned int v18; // [rsp+78h] [rbp-9h] BYREF
  __int64 v19; // [rsp+80h] [rbp-1h] BYREF
  __int64 v20; // [rsp+88h] [rbp+7h] BYREF
  __int128 v21; // [rsp+98h] [rbp+17h] BYREF
  _QWORD v22[2]; // [rsp+A8h] [rbp+27h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  v18 = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, off_1C01E9260, 28LL, &v20, 16, &v19, 48080, 0LL, 0, 0LL, 0, &v18, 0) >= 0 )
  {
    v0 = MEMORY[0xFFFFF78000000014];
    v1 = 0;
    for ( i = KeAcquireSpinLockRaiseToDpc(&SpinLock); v1 < v18; ++v1 )
    {
      v3 = 48080LL * v1;
      if ( v0 / 10000 - *(_QWORD *)(v3 + v19 + 8) / 10000LL <= 2592000000LL )
      {
        v21 = *(_OWORD *)(v20 + 16LL * v1);
        v4 = IppAddNetworkTableEntry(&v21, 0xFFFFFFFFLL);
        if ( !v4 )
        {
          KeReleaseSpinLock(&SpinLock, i);
          return NsiFreeTable(v20, v19, 0LL, 0LL);
        }
        v5 = *(int **)(v4 + 80);
        *(_OWORD *)(v4 + 64) = *(_OWORD *)(v3 + v19 + 48016);
        if ( v5 )
        {
          *((_BYTE *)v5 + 8) ^= (*((_BYTE *)v5 + 8) ^ (*(_BYTE *)(v3 + v19 + 48040) >> 1)) & 1;
          v6 = *((_BYTE *)v5 + 8);
          if ( (v6 & 1) != 0
            && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (dword_1C01F6F38 & 0x1000000) != 0 )
          {
            v13 = *((_BYTE *)v5 + 8);
            LODWORD(v17) = 0;
            v22[1] = 0LL;
            v16 = v5[1];
            v14 = *v5;
            v22[0] = v5;
            McTemplateK0pqqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
              (unsigned int)v22,
              (_DWORD)v5,
              v14,
              v13 & 1,
              (v6 & 2) != 0,
              v16,
              0,
              v17);
          }
        }
      }
    }
    KeReleaseSpinLock(&SpinLock, i);
    v7 = 0;
    if ( v18 )
    {
      v8 = (__int64)((unsigned __int128)(v0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
      v9 = (v8 >> 63) + v8;
      do
      {
        v10 = v19 + 48080LL * v7;
        if ( (__int64)(v9 - *(_QWORD *)(v10 + 8) / 10000LL) > 2592000000LL )
        {
          v15 = 3LL;
        }
        else
        {
          v11 = *(_QWORD *)(v10 + 48024);
          if ( !v11 || (__int64)(v9 - v11 / 10000) <= 2592000000LL )
            goto LABEL_13;
          v15 = 2LL;
          *(_WORD *)(v10 + 48016) = -1;
          *(_QWORD *)(v10 + 48024) = 0LL;
        }
        NsiSetAllParameters(0LL, v15, off_1C01E9260);
LABEL_13:
        ++v7;
      }
      while ( v7 < v18 );
    }
  }
  return NsiFreeTable(v20, v19, 0LL, 0LL);
}
