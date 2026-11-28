/*
 * XREFs of IppIndicatePacketsToIpsServiceChain @ 0x1C015FEF4
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01601FC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C01602F0 (IppInjectIpsPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppCompleteIpsReceiveContext @ 0x1C015FCDC (IppCompleteIpsReceiveContext.c)
 *     IppFindIpsClientInServiceChain @ 0x1C015FEDC (IppFindIpsClientInServiceChain.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(__int64 a1, struct _NET_BUFFER_LIST **a2, int *a3, char a4)
{
  unsigned int **v4; // r14
  int *v5; // rdi
  struct _NET_BUFFER_LIST **v6; // r8
  unsigned int *v7; // r15
  __int64 v8; // rax
  unsigned int *v9; // rsi
  __int64 v10; // rbx
  struct _NET_BUFFER_LIST *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // r15
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // al
  __int64 v16; // rcx
  _QWORD *v17; // r14
  _QWORD *v18; // rdi
  _QWORD *v19; // rbx
  __int64 v20; // r13
  __int64 v21; // rcx
  char *v22; // rax
  unsigned int *v23; // r15
  char v24; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrql[7]; // [rsp+51h] [rbp-AFh] BYREF
  struct _NET_BUFFER_LIST **v26; // [rsp+58h] [rbp-A8h]
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v28; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v29; // [rsp+78h] [rbp-88h]
  int *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  unsigned int *v32; // [rsp+90h] [rbp-70h]
  _QWORD v33[40]; // [rsp+A0h] [rbp-60h] BYREF
  int v34; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v35; // [rsp+1E8h] [rbp+E8h]
  __int64 v36; // [rsp+1F0h] [rbp+F0h]
  _QWORD *v37; // [rsp+1F8h] [rbp+F8h]
  int v38; // [rsp+200h] [rbp+100h]
  char v39; // [rsp+204h] [rbp+104h]
  _QWORD v40[97]; // [rsp+208h] [rbp+108h] BYREF

  v4 = *(unsigned int ***)(a1 + 8);
  v5 = a3;
  v30 = a3;
  v24 = a4;
  v6 = a2;
  v26 = a2;
  v7 = v4[11];
  v8 = (__int64)*v4;
  v29 = v4;
  v32 = v7;
  v9 = *(unsigned int **)v7;
  v10 = *(_QWORD *)(v8 + 120);
  v31 = v10;
  if ( v5 )
  {
    if ( !*((_QWORD *)v5 + 2) )
      goto LABEL_6;
    RtlAcquireReadLock((volatile signed __int32 *)(v10 + 17592), NewIrql);
    v9 = (unsigned int *)*IppFindIpsClientInServiceChain(v7, *((_QWORD *)v5 + 2));
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 17600));
    KeLowerIrql(NewIrql[0]);
  }
  else
  {
    v11 = *a2;
    v35 = a1;
    v5 = &v34;
    v30 = &v34;
    v37 = v40;
    v34 = 1918062665;
    v36 = 0LL;
    v38 = 268435711;
    v39 = 0;
    memset(v40, 0, 0x30uLL);
    LOBYTE(v40[5]) |= 8u;
    LOBYTE(v40[0]) = 0;
    v40[1] = v11;
  }
  a4 = v24;
  v6 = v26;
LABEL_6:
  if ( v9 != v7 )
  {
    do
    {
      v12 = *((_QWORD *)v9 + 2);
      v13 = v31;
LABEL_8:
      v14 = *((_BYTE *)v5 + 33);
      while ( 1 )
      {
        v15 = ++*((_BYTE *)v5 + 32);
        if ( v15 > v14 )
          break;
        v16 = *((_QWORD *)v5 + 3) + 48LL * v15;
        if ( *(_QWORD *)(v16 + 8) && (*(_BYTE *)(v16 + 40) & 4) == 0 )
        {
          v27 = *(_OWORD *)v16;
          v28 = *(_QWORD **)(v16 + 16);
          *(_QWORD *)(v16 + 8) = 0LL;
          *(_QWORD *)(v16 + 16) = v16 + 8;
          if ( !a4 && *(_BYTE *)(v12 + 62) && (v5[9] & 2) == 0 )
          {
            v17 = (_QWORD *)*((_QWORD *)&v27 + 1);
            v18 = v29;
            v28 = (_QWORD *)&v27 + 1;
            *((_QWORD *)&v27 + 1) = 0LL;
            do
            {
              v19 = v17;
              v17 = (_QWORD *)*v17;
              *v19 = 0LL;
              memset(v33, 0, sizeof(v33));
              v33[24] = *v18;
              v33[1] = v19;
              v20 = v19[1];
              v21 = *(_QWORD *)(v20 + 8);
              if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
                v22 = *(char **)(v21 + 24);
              else
                v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
              v33[34] = &v22[*(unsigned int *)(v20 + 16)];
              LOBYTE(a2) = 1;
              if ( !(unsigned __int8)IppGroupFragments(v13, a2, v33, &v28) )
              {
                *v28 = v19;
                v28 = v19;
              }
            }
            while ( v17 );
            v5 = v30;
            v4 = (unsigned int **)v29;
            a4 = v24;
          }
          if ( *((_QWORD *)&v27 + 1) )
          {
            (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, _DWORD))(*(_QWORD *)(v12 + 72) + 16LL))(
              *(_QWORD *)(v12 + 80),
              v5,
              **v4,
              (*v4)[1],
              *((_DWORD *)v4 + 2),
              *((_QWORD *)v9 + 3),
              &v27,
              0);
            a4 = v24;
          }
          goto LABEL_8;
        }
      }
      v23 = v32;
      *((_BYTE *)v5 + 33) = *((_BYTE *)v5 + 34);
      *((_BYTE *)v5 + 32) = -1;
      if ( *(_BYTE *)(v12 + 62) )
        *((_BYTE *)v5 + 36) |= 2u;
      v9 = *(unsigned int **)v9;
    }
    while ( v9 != v23 );
    v6 = v26;
  }
  IppCompleteIpsReceiveContext((__int64)v5, v6);
}
