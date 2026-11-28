/*
 * XREFs of WfpAleReauthorizeConnectionFromContext @ 0x1C014F24C
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C022697C (IPSecSendSideAleProcessing.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C0078458 (WfpAleReauthorizeConnection.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00B7CA8 (IppInspectReferenceLocalAddress.c)
 *     WfpAleHandleQueryAbort @ 0x1C014FE28 (WfpAleHandleQueryAbort.c)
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
  __int16 v9; // r12
  __int64 v10; // rdi
  void *v13; // rsi
  __int64 *v14; // r14
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r13
  int v18; // eax
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rax
  __int64 v22; // rax
  int *v23; // rax
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v27; // [rsp+48h] [rbp-A1h]
  __int64 v28; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-31h]
  __int64 v30; // [rsp+C0h] [rbp-29h]
  _BYTE v31[88]; // [rsp+C8h] [rbp-21h] BYREF
  __int64 v32; // [rsp+130h] [rbp+47h] BYREF
  __int64 v33; // [rsp+140h] [rbp+57h]

  v33 = a3;
  v9 = a7;
  v10 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v13 = 0LL;
  if ( a4 && a1 && (*(_DWORD *)(a1 + 248) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000000u);
    if ( (*(_DWORD *)(a1 + 168) & 0x200) != 0 )
    {
      WfpAleHandleQueryAbort();
      a3 = v33;
    }
    v10 = v28;
  }
  if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
  {
    v14 = (__int64 *)(a1 + 480);
    v15 = a6;
    if ( *(_WORD *)(a1 + 44) )
      v9 = *(_WORD *)(a1 + 44);
    if ( *(_QWORD *)(a1 + 16) )
      v15 = *(_QWORD *)(a1 + 16);
    v16 = WfpAleReauthorizeConnection(
            a1,
            a2,
            0LL,
            0,
            *v14,
            *(_WORD *)(a1 + 42),
            *(_DWORD *)(a1 + 24),
            v15,
            v9,
            v27,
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
            (__int64)v31);
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 504);
    v32 = 0LL;
    v18 = *(_DWORD *)(a1 + 24);
    if ( v18 == 1 || v18 == 58 )
    {
      LODWORD(v32) = *(_DWORD *)(a1 + 44);
      WORD2(v32) = *(_WORD *)(a1 + 568);
    }
    v14 = (__int64 *)(v17 + 480);
    v19 = *(_QWORD *)(v17 + 480);
    if ( !**(_QWORD **)(v19 + 16) )
    {
      v20 = 0;
      v30 = a5;
      v21 = *(_QWORD *)(v19 + 16);
      if ( v21 )
        LODWORD(v29) = *(_DWORD *)(v21 + 8);
      v22 = *(_QWORD *)(v19 + 8);
      if ( v22 )
      {
        v13 = *(void **)(v19 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v22 + 144));
        v23 = *(int **)v22;
        if ( v23 )
          v20 = *v23;
      }
      IppInspectReferenceLocalAddress(a2 != 2 ? 0x29 : 0, v20, (__int64)&v28);
      v10 = v28;
      if ( !v28 )
      {
        v24 = -1073741811;
        goto LABEL_29;
      }
      *(_QWORD *)(v28 + 8) = v13;
    }
    v25 = v10;
    if ( **(_QWORD **)(*v14 + 16) )
      v25 = *v14;
    v16 = WfpAleReauthorizeConnection(
            v17,
            a2,
            a1,
            0,
            v25,
            *(_WORD *)(v17 + 42),
            *(_DWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 16),
            *(_WORD *)(a1 + 44),
            v27,
            (__int64)&v32,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            v33,
            0LL,
            0LL,
            (__int64)v31);
  }
  v24 = v16;
LABEL_29:
  if ( !**(_QWORD **)(*v14 + 16) )
  {
    if ( v13 )
      IppDereferenceInterface(v13);
    if ( v10 )
      IppDereferenceLocalAddress(v10);
  }
  return v24;
}
