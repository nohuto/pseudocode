/*
 * XREFs of NtfsDecryptBuffers @ 0x1C0037680
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002F80 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0002CB0 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     NtfsReservedMapBuffer @ 0x1C0038794 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0038808 (NtfsReservedUnmapBuffer.c)
 *     Template_ixqzr2 @ 0x1C0038E80 (Template_ixqzr2.c)
 */

__int64 __fastcall NtfsDecryptBuffers(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v7; // r12
  char v8; // r14
  PVOID v9; // r15
  unsigned int i; // esi
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r10
  unsigned int v15; // r11d
  __int64 result; // rax
  int v17; // r8d
  unsigned int v18; // [rsp+44h] [rbp-C4h]
  __int64 v19; // [rsp+48h] [rbp-C0h]
  _QWORD v22[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h] BYREF
  int v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+A0h] [rbp-68h]
  __int64 v26; // [rsp+A8h] [rbp-60h]

  v6 = a2;
  v19 = a2;
  v7 = a3[22];
  v22[1] = v7;
  v22[2] = &v23;
  v8 = 0;
  v23 = 0LL;
  v24 = 64;
  v25 = 0LL;
  v26 = 0x2000LL;
  v9 = *(PVOID *)(a6 + 32);
  if ( !v9 )
  {
    v9 = NtfsMapUserBufferNoRaise(a2, 16);
    v6 = v19;
  }
  for ( i = 0; i < a5; ++i )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(a6 + 80) + 16LL * i + 4);
    while ( v11 )
    {
      v12 = *(_QWORD *)(a6 + 80);
      if ( v9 )
      {
        v14 = (__int64)v9 + *(unsigned int *)(v12 + 16LL * i);
        v15 = v11;
      }
      else
      {
        v13 = v11;
        if ( v11 > 0x1000 )
          v13 = 4096;
        v14 = NtfsReservedMapBuffer(
                v7 + 5440,
                *(_QWORD *)(v6 + 8),
                &v23,
                *(_DWORD *)(v12 + 16LL * i) + *(_DWORD *)(v12 + 16LL * i + 4) - v11,
                v13);
        v8 = 1;
        v15 = v11;
        if ( v11 > 0x1000 )
          v15 = 4096;
      }
      v18 = v15;
      v22[0] = a4
             + *(unsigned int *)(*(_QWORD *)(a6 + 80) + 16LL * i + 4)
             + (unsigned __int64)(unsigned int)(*(_DWORD *)(*(_QWORD *)(a6 + 80) + 16LL * i) - **(_DWORD **)(a6 + 80))
             - v11;
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))qword_1C0078EF0)(v14, v22, v15, a3[61]);
      if ( v8 )
      {
        NtfsReservedUnmapBuffer(v7 + 5440, &v23);
        v8 = 0;
      }
      v11 -= v18;
      v6 = v19;
    }
  }
  LOBYTE(a2) = 1;
  result = KeFlushIoBuffers(*(_QWORD *)(v6 + 8), a2, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
    return Template_ixqzr2(
             *(_QWORD *)(a3[21] + 8LL),
             (unsigned int)&EFS_LEGACY_READ_FILE,
             v17,
             *(_QWORD *)(v7 + 432),
             *(_QWORD *)(a3[21] + 8LL));
  return result;
}
