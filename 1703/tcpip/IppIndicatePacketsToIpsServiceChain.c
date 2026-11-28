/*
 * XREFs of IppIndicatePacketsToIpsServiceChain @ 0x1C01718A0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C0165AB8 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0171B58 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0171CBC (IppInjectIpsPackets.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppCompleteIpsReceiveContext @ 0x1C0171658 (IppCompleteIpsReceiveContext.c)
 *     IppFindIpsClientInServiceChain @ 0x1C0171884 (IppFindIpsClientInServiceChain.c)
 *     IppInitializeIpsReceiveContext @ 0x1C0171C50 (IppInitializeIpsReceiveContext.c)
 *     IppGroupFragments @ 0x1C01759AC (IppGroupFragments.c)
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(__int64 a1, struct _NET_BUFFER_LIST **a2, _BYTE *a3, char a4)
{
  struct _NET_BUFFER_LIST **v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // r15
  _QWORD *v8; // rdi
  struct _NET_BUFFER_LIST *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r12
  _DWORD *v12; // r15
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // ax
  __int64 v15; // rcx
  _QWORD *v16; // r14
  __int64 v17; // rbx
  _QWORD *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r13
  __int64 v21; // rcx
  char *v22; // rax
  _QWORD *v23; // r15
  char v24; // [rsp+50h] [rbp-B0h]
  __int128 v25; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v26; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v27; // [rsp+70h] [rbp-90h]
  struct _NET_BUFFER_LIST **v28; // [rsp+78h] [rbp-88h]
  _QWORD *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  _QWORD *v31; // [rsp+90h] [rbp-70h]
  _QWORD v32[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[816]; // [rsp+1E0h] [rbp+E0h] BYREF

  v29 = *(_QWORD **)(a1 + 8);
  v5 = a2;
  v24 = a4;
  v27 = a3;
  v6 = *v29;
  v7 = (_QWORD *)v29[11];
  v28 = a2;
  v31 = v7;
  v8 = (_QWORD *)*v7;
  v30 = *(_QWORD *)(v6 + 40);
  if ( a3 )
  {
    v10 = *((_QWORD *)a3 + 2);
    if ( v10 )
      v8 = (_QWORD *)*IppFindIpsClientInServiceChain(v7, v10);
  }
  else
  {
    v9 = *a2;
    a3 = v33;
    v27 = v33;
    IppInitializeIpsReceiveContext(v33, a1, v9);
    v5 = v28;
    a4 = v24;
  }
  if ( v8 != v7 )
  {
    do
    {
      v11 = v8[2];
      v12 = v29;
LABEL_7:
      v13 = *((_WORD *)a3 + 17);
      while ( 1 )
      {
        v14 = ++*((_WORD *)a3 + 16);
        if ( v14 > v13 )
          break;
        v15 = *((_QWORD *)a3 + 3) + 48LL * v14;
        if ( *(_QWORD *)(v15 + 8) && (*(_BYTE *)(v15 + 40) & 4) == 0 )
        {
          v25 = *(_OWORD *)v15;
          v26 = *(_QWORD **)(v15 + 16);
          *(_QWORD *)(v15 + 8) = 0LL;
          *(_QWORD *)(v15 + 16) = v15 + 8;
          if ( !a4 && *(_BYTE *)(v11 + 62) && (a3[40] & 2) == 0 )
          {
            v16 = (_QWORD *)*((_QWORD *)&v25 + 1);
            *((_QWORD *)&v25 + 1) = 0LL;
            v17 = v30;
            v26 = (_QWORD *)&v25 + 1;
            do
            {
              v18 = v16;
              v16 = (_QWORD *)*v16;
              *v18 = 0LL;
              memset(v32, 0, sizeof(v32));
              v32[24] = *(_QWORD *)v12;
              v32[1] = v18;
              v20 = v18[1];
              v21 = *(_QWORD *)(v20 + 8);
              if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
                v22 = *(char **)(v21 + 24);
              else
                v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
              v32[34] = &v22[*(unsigned int *)(v20 + 16)];
              LOBYTE(v19) = 1;
              if ( !(unsigned __int8)IppGroupFragments(v17, v19, v32, &v26) )
              {
                *v26 = v18;
                v26 = v18;
              }
            }
            while ( v16 );
            a3 = v27;
            a4 = v24;
          }
          if ( *((_QWORD *)&v25 + 1) )
          {
            (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, _DWORD))(*(_QWORD *)(v11 + 72) + 16LL))(
              *(_QWORD *)(v11 + 80),
              a3,
              **(unsigned int **)v12,
              *(unsigned int *)(*(_QWORD *)v12 + 20LL),
              v12[2],
              v8[3],
              &v25,
              0);
            a4 = v24;
          }
          goto LABEL_7;
        }
      }
      v23 = v31;
      *((_WORD *)a3 + 16) = -1;
      *((_WORD *)a3 + 17) = *((_WORD *)a3 + 18);
      if ( *(_BYTE *)(v11 + 62) )
        a3[40] |= 2u;
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != v23 );
    v5 = v28;
  }
  IppCompleteIpsReceiveContext((__int64)a3, v5);
}
