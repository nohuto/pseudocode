/*
 * XREFs of USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0018E80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0016940 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C00190A0 (USBPORT_NeoValidDeviceHandle.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORTBUSIF_BusQueryDeviceInformation(
        ULONG_PTR a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v9; // r12d
  ULONG_PTR v10; // rbx
  __int64 v11; // r15
  unsigned int *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v16; // r14
  unsigned int v17; // esi
  __int16 v18; // ax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rsi
  _QWORD *v27; // rax
  _QWORD *v28; // rbx
  __int64 v29; // rdx
  _QWORD *v30; // r12
  _QWORD *v31; // rax
  _QWORD *v32; // rsi
  __int64 v33; // rcx
  unsigned int v34; // r8d
  __int64 v35; // r14
  ULONG_PTR v36; // rcx
  ULONG_PTR v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // [rsp+80h] [rbp+8h]
  unsigned int v41; // [rsp+88h] [rbp+10h]
  unsigned int v43; // [rsp+98h] [rbp+20h]

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v10, *(_DWORD *)v10, 0x4F445052u);
  v11 = *(_QWORD *)(v10 + 16);
  v12 = a5;
  *a5 = 0;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  v13 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1986284364;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v13 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)USBPORT_NeoValidDeviceHandle(v11, a2, v15, a1) )
  {
    v16 = *(_QWORD *)(a2 + 72);
    if ( v16 )
    {
      v26 = (_QWORD *)(v16 + 16);
      if ( (_QWORD *)*v26 != v26 )
      {
        v27 = (_QWORD *)*v26;
        if ( *v26 )
        {
          do
          {
            if ( v27 == v26 )
              break;
            v28 = v27 - 1;
            USBPORT_AssertSig((ULONG_PTR)(v27 - 1), *((_DWORD *)v27 - 2), 0x48786649u);
            v9 += *((unsigned __int8 *)v28 + 32);
            v27 = (_QWORD *)v28[1];
          }
          while ( v27 );
          v12 = a5;
        }
      }
    }
    v17 = 12 * (v9 - 1) + 64;
    v41 = v17;
    if ( a4 >= v17 )
    {
      memset(a3, 0, v17);
      *a3 = 0;
      a3[1] = v17;
      *((_WORD *)a3 + 17) = *(_WORD *)(a2 + 4);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      *((_WORD *)a3 + 14) = *(_WORD *)(a2 + 148);
      a3[10] = *(_DWORD *)(a2 + 128);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      v18 = *(_WORD *)(a2 + 148);
      a3[11] = 0;
      *((_WORD *)a3 + 14) = v18;
      v19 = a3[11];
      if ( *(_WORD *)(a2 + 134) >= 0x200u )
        v19 = 1;
      a3[12] = v9;
      a3[11] = v19;
      *((_BYTE *)a3 + 32) = 0;
      if ( v16 )
      {
        v30 = (_QWORD *)(v16 + 16);
        *((_BYTE *)a3 + 32) = *(_BYTE *)(*(_QWORD *)(v16 + 8) + 5LL);
        if ( (_QWORD *)*v30 != v30 )
        {
          v31 = (_QWORD *)*v30;
          v43 = 0;
          if ( *v30 )
          {
            do
            {
              if ( v31 == v30 )
                break;
              v32 = v31 - 1;
              USBPORT_AssertSig((ULONG_PTR)(v31 - 1), *((_DWORD *)v31 - 2), 0x48786649u);
              v33 = 0LL;
              v40 = 0;
              if ( *((_BYTE *)v32 + 32) )
              {
                v34 = v43;
                do
                {
                  v35 = 6 * v33;
                  if ( (v32[6 * v33 + 6] & 0x200000000LL) != 0 || (v36 = v32[6 * v33 + 8], v36 == 235802126) )
                  {
                    v38 = v34;
                    a3[3 * v34 + 15] = 1;
                  }
                  else
                  {
                    v37 = USBPORT_EndpointFromHandle(v36);
                    v34 = v43;
                    v38 = v43;
                    a3[3 * v43 + 15] = *(_DWORD *)(v37 + 440);
                  }
                  v39 = 3 * v38;
                  a3[v39 + 13] = HIDWORD(v32[v35 + 5]);
                  ++v34;
                  LOWORD(a3[v39 + 14]) = v32[v35 + 6];
                  BYTE2(a3[v39 + 14]) = BYTE2(v32[v35 + 6]);
                  v33 = (unsigned int)(v40 + 1);
                  v43 = v34;
                  v40 = v33;
                }
                while ( (unsigned int)v33 < *((unsigned __int8 *)v32 + 32) );
              }
              v31 = (_QWORD *)v32[1];
            }
            while ( v31 );
            v17 = v41;
          }
        }
      }
      *a5 = v17;
      USBPORT_DereferenceDeviceHandle(v11, (struct _KEVENT *)a2, a1, 0x49445142u, 0);
      v20 = *(_QWORD *)(v11 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1986284373;
        *(_QWORD *)(v21 + 8) = a2;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = 0LL;
      }
      KeReleaseSemaphore((PRKSEMAPHORE)(v20 + 1576), 16, 1, 0);
      return 0LL;
    }
    a3[1] = v17;
    *v12 = 8;
    USBPORT_DereferenceDeviceHandle(v11, (struct _KEVENT *)a2, a1, 0x49445142u, 0);
    v29 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v29 + 40) )
    {
      v23 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v23 = 1986284373;
      *(_QWORD *)(v23 + 8) = a2;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v29 + 1576), 16, 1, 0);
    return 3221225507LL;
  }
  v24 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 1986284373;
    *(_QWORD *)(v25 + 8) = a2;
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v24 + 1576), 16, 1, 0);
  return 3221225629LL;
}
