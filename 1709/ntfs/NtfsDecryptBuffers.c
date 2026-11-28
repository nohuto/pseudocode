/*
 * XREFs of NtfsDecryptBuffers @ 0x1C003F230
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002EF4 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C00179A4 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2 @ 0x1C003E3B4 (McTemplateK0ixqzr2.c)
 *     NtfsReservedMapBuffer @ 0x1C0040A24 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0040AA0 (NtfsReservedUnmapBuffer.c)
 */

NTSTATUS __fastcall NtfsDecryptBuffers(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  _DWORD *v7; // r10
  __int64 v8; // r8
  __int64 v9; // r14
  unsigned int v10; // r9d
  char v11; // r12
  PVOID v12; // r13
  unsigned int v13; // esi
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // r11
  unsigned int v18; // r14d
  __int64 v19; // rax
  __int64 v20; // r8
  int v21; // ecx
  NTSTATUS result; // eax
  __int64 v23; // r8
  __int64 v24; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-B8h]
  _DWORD *v26; // [rsp+68h] [rbp-B0h]
  __int64 v27; // [rsp+70h] [rbp-A8h]
  __int64 v28; // [rsp+78h] [rbp-A0h]
  __int64 *v29; // [rsp+80h] [rbp-98h]
  __int64 v30; // [rsp+90h] [rbp-88h] BYREF
  int v31; // [rsp+98h] [rbp-80h]
  __int64 v32; // [rsp+B0h] [rbp-68h]
  __int64 v33; // [rsp+B8h] [rbp-60h]

  v27 = a4;
  v7 = a2;
  v26 = a2;
  v8 = a6;
  v9 = *(_QWORD *)(a3 + 176);
  v25 = v9;
  v28 = v9;
  v29 = &v30;
  v10 = 0;
  v11 = 0;
  v30 = 0LL;
  v31 = 64;
  v32 = 0LL;
  v33 = 0x2000LL;
  v12 = *(PVOID *)(a6 + 32);
  if ( !v12 )
  {
    v12 = NtfsMapUserBufferNoRaise((__int64)a2, 16);
    v8 = a6;
    v7 = v26;
    v10 = 0;
  }
  v13 = 0;
LABEL_4:
  if ( v13 < a5 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(v8 + 80) + 16LL * v13 + 4);
    while ( 1 )
    {
      if ( !v14 )
      {
        ++v13;
        goto LABEL_4;
      }
      v15 = *(_QWORD *)(v8 + 80);
      if ( v12 )
      {
        v17 = (__int64)v12 + *(unsigned int *)(v15 + 16LL * v13);
        v18 = v14;
      }
      else
      {
        v16 = v14;
        if ( v14 > 0x1000 )
          v16 = 4096;
        v17 = NtfsReservedMapBuffer(
                v9 + 5424,
                *((_QWORD *)v7 + 1),
                &v30,
                *(_DWORD *)(v15 + 16LL * v13) + *(_DWORD *)(v15 + 16LL * v13 + 4) - v14,
                v16);
        v11 = 1;
        v18 = v14;
        if ( v14 > 0x1000 )
          v18 = 4096;
        v8 = a6;
        v10 = 0;
      }
      a2 = *(_DWORD **)(v8 + 80);
      v19 = v27 + (unsigned int)a2[4 * v13 + 1] + (unsigned __int64)(unsigned int)(a2[4 * v13] - *a2) - v14;
      v24 = v19;
      v20 = v18;
      v21 = *(_DWORD *)(a3 + 184);
      if ( (v21 & 0x2000000) != 0 )
      {
        a2 = *(_DWORD **)(a3 + 592);
        if ( v19 >= (__int64)a2 )
          goto LABEL_16;
        if ( v19 + v18 > (__int64)a2 )
          v20 = (unsigned int)((_DWORD)a2 - v19);
      }
      else if ( (v21 & 0x4000000) != 0 )
      {
        a2 = *(_DWORD **)(a3 + 592);
        if ( v18 + v19 <= (__int64)a2 )
        {
LABEL_16:
          v10 = 0;
          goto LABEL_26;
        }
        if ( v19 < (__int64)a2 )
        {
          v10 = (_DWORD)a2 - v19;
          v24 = *(_QWORD *)(a3 + 592);
          v20 = (unsigned int)v19 + v18 - (_DWORD)a2;
        }
      }
      if ( (_DWORD)v20 )
        ((void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C0084270)(
          v17 + v10,
          &v24,
          v20,
          *(_QWORD *)(a3 + 488));
      v10 = 0;
LABEL_26:
      if ( v11 )
      {
        NtfsReservedUnmapBuffer(v25 + 5424, &v30);
        v10 = 0;
        v11 = 0;
      }
      v14 -= v18;
      v9 = v25;
      v8 = a6;
      v7 = v26;
    }
  }
  LOBYTE(a2) = 1;
  result = KeFlushIoBuffers(*((_QWORD *)v7 + 1), a2, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
    return McTemplateK0ixqzr2(
             *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
             &EFS_LEGACY_READ_FILE,
             v23,
             *(_QWORD *)(v9 + 432),
             *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL));
  return result;
}
