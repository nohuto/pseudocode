/*
 * XREFs of WfpAleReauthorizeConnectionFromContext @ 0x1C013D964
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C01F00DC (IPSecSendSideAleProcessing.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0054FDC (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A4A14 (IppInspectReferenceLocalAddress.c)
 *     WfpAleHandleQueryAbort @ 0x1C013E428 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleReauthorizeConnectionFromContext(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v12; // rdi
  void *v13; // rsi
  __int16 v14; // dx
  __int64 *v15; // r14
  __int64 v16; // rcx
  unsigned int v17; // eax
  int v18; // eax
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  volatile signed __int32 *v23; // rax
  unsigned int *v24; // rax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 v28; // [rsp+50h] [rbp-A1h]
  __int64 v29; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-31h]
  __int64 v31; // [rsp+C8h] [rbp-29h]
  _BYTE v32[40]; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v33; // [rsp+128h] [rbp+37h] BYREF

  v30 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a4 && a1 && (*(_DWORD *)(a1 + 248) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000000u);
    if ( (*(_DWORD *)(a1 + 168) & 0x200) != 0 )
      WfpAleHandleQueryAbort();
    v12 = v29;
  }
  if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
  {
    v14 = *(_WORD *)(a1 + 44);
    if ( !v14 )
      v14 = a7;
    v15 = (__int64 *)(a1 + 432);
    v16 = a6;
    if ( *(_QWORD *)(a1 + 16) )
      v16 = *(_QWORD *)(a1 + 16);
    v17 = WfpAleReauthorizeConnection(
            a1,
            a2,
            0LL,
            0,
            *v15,
            *(_WORD *)(a1 + 42),
            *(_DWORD *)(a1 + 24),
            v16,
            v14,
            v28,
            0LL,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            a3,
            0LL,
            0LL,
            (__int64)v32);
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 24);
    v19 = *(_QWORD *)(a1 + 456);
    v33 = 0LL;
    if ( v18 == 1 || v18 == 58 )
    {
      LODWORD(v33) = *(_DWORD *)(a1 + 44);
      WORD2(v33) = *(_WORD *)(a1 + 520);
    }
    v15 = (__int64 *)(v19 + 432);
    v20 = *(_QWORD *)(v19 + 432);
    if ( !**(_QWORD **)(v20 + 16) )
    {
      v21 = 0LL;
      v31 = a5;
      v22 = *(_QWORD *)(v20 + 16);
      if ( v22 )
        LODWORD(v30) = *(_DWORD *)(v22 + 8);
      v23 = *(volatile signed __int32 **)(v20 + 8);
      if ( v23 )
      {
        v13 = *(void **)(v20 + 8);
        _InterlockedIncrement(v23 + 36);
        v24 = *(unsigned int **)v23;
        if ( v24 )
          v21 = *v24;
      }
      IppInspectReferenceLocalAddress(a2 != 2 ? 0x29 : 0, v21, (__int64)&v29);
      v12 = v29;
      if ( !v29 )
      {
        v25 = -1073741811;
        goto LABEL_29;
      }
      *(_QWORD *)(v29 + 8) = v13;
    }
    v26 = v12;
    if ( **(_QWORD **)(*v15 + 16) )
      v26 = *v15;
    v17 = WfpAleReauthorizeConnection(
            v19,
            a2,
            a1,
            0,
            v26,
            *(_WORD *)(v19 + 42),
            *(_DWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 16),
            *(_WORD *)(a1 + 44),
            v28,
            (__int64)&v33,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            a3,
            0LL,
            0LL,
            (__int64)v32);
  }
  v25 = v17;
LABEL_29:
  if ( !**(_QWORD **)(*v15 + 16) )
  {
    if ( v13 )
      IppDereferenceInterface(v13);
    if ( v12 )
      IppDereferenceLocalAddress(v12);
  }
  return v25;
}
