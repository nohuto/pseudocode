/*
 * XREFs of PmQueryWmiDataBlock @ 0x1C0016430
 * Callers:
 *     <none>
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002830 (PmPerfCounterIdleUpdate.c)
 *     RtlStringCchPrintfW @ 0x1C0002920 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0005DC0 (memmove.c)
 *     memset @ 0x1C0006100 (memset.c)
 */

NTSTATUS __fastcall PmQueryWmiDataBlock(
        _DEVICE_OBJECT *DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        ULONG *a6,
        unsigned int a7,
        char *a8)
{
  __int64 v9; // r13
  _IRP *v10; // rbp
  _DEVICE_OBJECT *v11; // rsi
  __int64 v12; // r15
  unsigned __int16 v13; // r15
  ULONG v14; // r12d
  int v15; // eax
  __int64 v16; // r13
  ULONG64 v17; // rax
  char v18; // r8
  __int64 v19; // r11
  unsigned int v20; // r8d
  __int64 v21; // r9
  int v22; // r10d
  int v23; // r11d
  int v24; // edi
  __int64 v25; // rsi
  __int64 v26; // rbp
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v31; // [rsp+38h] [rbp-F0h]
  unsigned __int64 QpcTimeStamp; // [rsp+58h] [rbp-D0h] BYREF
  wchar_t pszDest[64]; // [rsp+60h] [rbp-C8h] BYREF

  v9 = *((_QWORD *)DeviceObject + 8);
  v10 = Irp;
  v11 = DeviceObject;
  memset(pszDest, 0, sizeof(pszDest));
  if ( a3 || *(_DWORD *)(v9 + 160) == -1 )
    return WmiCompleteRequest(v11, v10, -1073741163, 0, 0);
  if ( !*(_BYTE *)(v9 + 440) )
    return WmiCompleteRequest(v11, v10, -1073741823, 0, 0);
  RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0");
  v12 = -1LL;
  do
    ++v12;
  while ( pszDest[v12] );
  v13 = 2 * v12;
  v14 = v13 + 90;
  if ( a7 < v14 )
    return WmiCompleteRequest(v11, v10, -1073741789, v14, 0);
  v15 = *(_DWORD *)(v9 + 160);
  v16 = *(_QWORD *)(v9 + 456);
  v31 = v15;
  memset(a8, 0, 0x58uLL);
  KeWaitForSingleObject((PVOID)v16, Executive, 0, 0, 0LL);
  *((_DWORD *)a8 + 12) = *(_DWORD *)(v16 + 64);
  v17 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  PmPerfCounterIdleUpdate(v16, v17, 0, 0);
  PmPerfCounterIdleUpdate(v16, v19, v18, 1);
  if ( *(_DWORD *)(v16 + 60) )
  {
    v21 = *((_QWORD *)a8 + 1);
    v22 = *((_DWORD *)a8 + 10);
    v23 = *((_DWORD *)a8 + 11);
    v24 = *((_DWORD *)a8 + 13);
    v25 = *((_QWORD *)a8 + 2);
    v26 = *((_QWORD *)a8 + 3);
    v27 = *((_QWORD *)a8 + 4);
    do
    {
      v28 = v20++;
      v29 = *(_QWORD *)(*(_QWORD *)(v16 + 72) + 8 * v28);
      *(_QWORD *)a8 += *(_QWORD *)v29;
      v21 += *(_QWORD *)(v29 + 8);
      *((_QWORD *)a8 + 1) = v21;
      v22 += *(_DWORD *)(v29 + 48);
      *((_DWORD *)a8 + 10) = v22;
      v23 += *(_DWORD *)(v29 + 52);
      *((_DWORD *)a8 + 11) = v23;
      v24 += *(_DWORD *)(v29 + 60);
      *((_DWORD *)a8 + 13) = v24;
      v25 += *(_QWORD *)(v29 + 16);
      *((_QWORD *)a8 + 2) = v25;
      v26 += *(_QWORD *)(v29 + 24);
      *((_QWORD *)a8 + 3) = v26;
      v27 += *(_QWORD *)(v29 + 40);
      *((_QWORD *)a8 + 4) = v27;
    }
    while ( v20 < *(_DWORD *)(v16 + 60) );
    v11 = DeviceObject;
    v10 = Irp;
  }
  *((_QWORD *)a8 + 7) = MEMORY[0xFFFFF78000000014];
  KeReleaseMutex((PRKMUTEX)v16, 0);
  *((_DWORD *)a8 + 16) = v31;
  *(_OWORD *)(a8 + 68) = *(_OWORD *)L"Partmgr ";
  *((_WORD *)a8 + 44) = v13;
  memmove(a8 + 90, pszDest, v13);
  *a6 = v14;
  return WmiCompleteRequest(v11, v10, 0, v14, 0);
}
