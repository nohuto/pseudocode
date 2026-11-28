/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C0015D10
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     ProcessNDRecvControlIcmp @ 0x1C00B430C (ProcessNDRecvControlIcmp.c)
 *     WfpGetConnectionContext @ 0x1C0134050 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpAleFindRemoteEndpoint @ 0x1C00161D0 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        struct _LOCK_STATE_EX *a6,
        __int16 a7,
        _DWORD *a8,
        int a9,
        char a10,
        unsigned int a11,
        _BYTE *a12,
        __int64 *a13)
{
  char v14; // bp
  int v17; // eax
  struct _LOCK_STATE_EX *v18; // rcx
  __int64 v19; // r9
  unsigned int v21; // edx
  struct _LOCK_STATE_EX *v22; // r10
  char *v23; // r11
  KIRQL OldIrql; // cl
  char v25; // al
  _BYTE *v26; // rax
  bool v27; // [rsp+60h] [rbp-88h]
  struct _LOCK_STATE_EX *v29; // [rsp+68h] [rbp-80h]
  _DWORD v30[2]; // [rsp+70h] [rbp-78h] BYREF
  int v31; // [rsp+78h] [rbp-70h] BYREF
  struct _LOCK_STATE_EX *v32; // [rsp+80h] [rbp-68h]
  char v33; // [rsp+88h] [rbp-60h] BYREF
  __int64 v34; // [rsp+89h] [rbp-5Fh]
  int v35; // [rsp+91h] [rbp-57h]
  __int16 v36; // [rsp+95h] [rbp-53h]
  char v37; // [rsp+97h] [rbp-51h]

  v14 = 0;
  v32 = a6;
  if ( a12 )
    *a12 = 0;
  if ( a13 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
      return v14;
    v27 = a10 && a9 == 1;
    if ( !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, a6, a7, (__int64)a8) && *a13 )
    {
      v14 = 1;
      if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 || !a12 )
        return v14;
LABEL_71:
      *a12 = 1;
      return 0;
    }
    if ( v27 && (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
      return 0;
    v17 = *(_DWORD *)(a1 + 32);
    if ( (v17 & 0x80u) == 0 || *a8 || (v17 & 0x4000) != 0 && (v17 & 0x8000) != 0 )
      return v14;
    v34 = 0LL;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v30[1] = HIDWORD(*(_QWORD *)a8);
    v30[0] = 0;
    v31 = 0;
    v33 = 0;
    if ( a2 == 2 )
      v18 = (struct _LOCK_STATE_EX *)&v31;
    else
      v18 = (struct _LOCK_STATE_EX *)&v33;
    v29 = v18;
    if ( a10
      || (unsigned int)(*(_DWORD *)(a4 + 24) - 3) > 1
      || WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, v18, 0, (__int64)v30)
      || !*a13 )
    {
      if ( v27 )
        goto LABEL_22;
      if ( WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, v29, 0, (__int64)v30) )
        goto LABEL_22;
      v19 = *a13;
      if ( !*a13 )
        goto LABEL_22;
      if ( !a10 && (*(_BYTE *)(v19 + 452) & 8) == 0 )
      {
        v21 = a11;
        v22 = v32;
        v23 = **(char ***)(a4 + 16);
        if ( a11 > 8 )
        {
          while ( 1 )
          {
            OldIrql = v22->OldIrql;
            v22 = (struct _LOCK_STATE_EX *)((char *)v22 + 1);
            v25 = *v23++;
            if ( OldIrql != v25 )
              break;
            v21 -= 8;
            if ( v21 <= 8 )
              goto LABEL_35;
          }
        }
        else
        {
LABEL_35:
          if ( !v21 || v22->OldIrql >> (8 - v21) == (unsigned __int8)*v23 >> (8 - v21) )
            return 1;
        }
        if ( a7 == 17152 )
        {
          if ( a5 == 17408 && a2 == 2 && !**(_DWORD **)(v19 + 440) )
            return 1;
          goto LABEL_52;
        }
        if ( a7 != 8962
          || a5 != 8706
          || a2 != 23
          || (v26 = *(_BYTE **)(v19 + 440), *v26 != 0xFE)
          || (v26[1] & 0xC0) != 0x80 )
        {
LABEL_52:
          WfpAleDecrementWaitRef(v19 + 104);
          *a13 = 0LL;
LABEL_22:
          if ( *(_DWORD *)(a4 + 24) == 1 )
          {
            if ( (*(_DWORD *)(a1 + 36) & 0x40000) != 0
              && !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, v29, 0, (__int64)a8)
              && *a13 )
            {
              v14 = 1;
              if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 || !a12 )
                return v14;
              *a12 = 1;
              v14 = 0;
            }
            if ( *(_DWORD *)(a4 + 24) == 1 && !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, v29, a7, (__int64)a8) )
            {
              if ( *a13 )
              {
                v14 = 1;
                if ( (*(_DWORD *)(*a13 + 32) & 0xC000) == 0xC000 )
                {
                  if ( a12 )
                    goto LABEL_71;
                }
              }
            }
          }
          return v14;
        }
      }
    }
    return 1;
  }
  return 0;
}
