/*
 * XREFs of IppIndicatePacketsToIpsServiceChain @ 0x1C016C664
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C015D484 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016C93C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C016CA30 (IppInjectIpsPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppInitializeIpsReceiveContext @ 0x1C00C633C (IppInitializeIpsReceiveContext.c)
 *     IppCompleteIpsReceiveContext @ 0x1C016C418 (IppCompleteIpsReceiveContext.c)
 *     IppFindIpsClientInServiceChain @ 0x1C016C64C (IppFindIpsClientInServiceChain.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(__int64 a1, __int64 *a2, _BYTE *a3, char a4)
{
  unsigned int **v4; // r14
  struct _NET_BUFFER_LIST **v6; // r8
  unsigned int *v7; // r15
  __int64 v8; // rax
  unsigned int *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r12
  __int64 v13; // r15
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // ax
  __int64 v16; // rcx
  _QWORD *v17; // r14
  _QWORD *v18; // rbx
  _QWORD *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r13
  __int64 v22; // rcx
  char *v23; // rax
  unsigned int *v24; // r15
  char v25; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrql[7]; // [rsp+51h] [rbp-AFh] BYREF
  __int64 *v27; // [rsp+58h] [rbp-A8h]
  __int128 v28; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v29; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v30; // [rsp+78h] [rbp-88h]
  _QWORD *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  unsigned int *v33; // [rsp+90h] [rbp-70h]
  _QWORD v34[42]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v35[816]; // [rsp+1F0h] [rbp+F0h] BYREF

  v4 = *(unsigned int ***)(a1 + 8);
  v25 = a4;
  v6 = (struct _NET_BUFFER_LIST **)a2;
  v30 = a3;
  v27 = a2;
  v7 = v4[11];
  v8 = (__int64)*v4;
  v31 = v4;
  v33 = v7;
  v9 = *(unsigned int **)v7;
  v10 = *(_QWORD *)(v8 + 40);
  v32 = v10;
  if ( a3 )
  {
    if ( !*((_QWORD *)a3 + 2) )
      goto LABEL_6;
    RtlAcquireReadLock((volatile signed __int32 *)(v10 + 17528), NewIrql);
    v9 = (unsigned int *)*IppFindIpsClientInServiceChain(v7, *((_QWORD *)a3 + 2));
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 17536));
    KeLowerIrql(NewIrql[0]);
  }
  else
  {
    v11 = *a2;
    a3 = v35;
    v30 = v35;
    IppInitializeIpsReceiveContext((__int64)v35, a1, v11);
  }
  a4 = v25;
  v6 = (struct _NET_BUFFER_LIST **)v27;
LABEL_6:
  if ( v9 != v7 )
  {
    do
    {
      v12 = *((_QWORD *)v9 + 2);
      v13 = v32;
LABEL_8:
      v14 = *((_WORD *)a3 + 17);
      while ( 1 )
      {
        v15 = ++*((_WORD *)a3 + 16);
        if ( v15 > v14 )
          break;
        v16 = *((_QWORD *)a3 + 3) + 48LL * v15;
        if ( *(_QWORD *)(v16 + 8) && (*(_BYTE *)(v16 + 40) & 4) == 0 )
        {
          v28 = *(_OWORD *)v16;
          v29 = *(_QWORD **)(v16 + 16);
          *(_QWORD *)(v16 + 8) = 0LL;
          *(_QWORD *)(v16 + 16) = v16 + 8;
          if ( !a4 && *(_BYTE *)(v12 + 62) && (a3[40] & 2) == 0 )
          {
            v17 = (_QWORD *)*((_QWORD *)&v28 + 1);
            *((_QWORD *)&v28 + 1) = 0LL;
            v18 = v31;
            v29 = (_QWORD *)&v28 + 1;
            do
            {
              v19 = v17;
              v17 = (_QWORD *)*v17;
              *v19 = 0LL;
              memset(v34, 0, 0x148uLL);
              v34[24] = *v18;
              v34[1] = v19;
              v21 = v19[1];
              v22 = *(_QWORD *)(v21 + 8);
              if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
                v23 = *(char **)(v22 + 24);
              else
                v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
              v34[34] = &v23[*(unsigned int *)(v21 + 16)];
              LOBYTE(v20) = 1;
              if ( !(unsigned __int8)IppGroupFragments(v13, v20, v34, &v29) )
              {
                *v29 = v19;
                v29 = v19;
              }
            }
            while ( v17 );
            a3 = v30;
            v4 = (unsigned int **)v31;
            a4 = v25;
          }
          if ( *((_QWORD *)&v28 + 1) )
          {
            (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, _DWORD))(*(_QWORD *)(v12 + 72) + 16LL))(
              *(_QWORD *)(v12 + 80),
              a3,
              **v4,
              (*v4)[5],
              *((_DWORD *)v4 + 2),
              *((_QWORD *)v9 + 3),
              &v28,
              0);
            a4 = v25;
          }
          goto LABEL_8;
        }
      }
      v24 = v33;
      *((_WORD *)a3 + 16) = -1;
      *((_WORD *)a3 + 17) = *((_WORD *)a3 + 18);
      if ( *(_BYTE *)(v12 + 62) )
        a3[40] |= 2u;
      v9 = *(unsigned int **)v9;
    }
    while ( v9 != v24 );
    v6 = (struct _NET_BUFFER_LIST **)v27;
  }
  IppCompleteIpsReceiveContext((__int64)a3, v6);
}
