/*
 * XREFs of PartitionIoctlBandmgmt @ 0x1C0015B24
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00021C0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PartitionLength @ 0x1C00025E4 (PartitionLength.c)
 *     PartitionOffset @ 0x1C00047A0 (PartitionOffset.c)
 */

__int64 __fastcall PartitionIoctlBandmgmt(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdx
  _DWORD *v5; // rdi
  __int64 *v6; // r14
  _QWORD *v7; // rbx
  unsigned int v8; // ecx
  __int64 v9; // r8
  char v10; // dl
  __int64 v11; // r10
  unsigned __int64 v12; // rax
  char v13; // dl
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned int v17; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 24);
  switch ( *(_DWORD *)(v4 + 24) )
  {
    case 0x2D148C:
      v6 = (__int64 *)(v9 + 24);
      goto LABEL_3;
    case 0x2D149C:
    case 0x2DD494:
      v8 = 24;
      v5 = (_DWORD *)(v9 + 4);
      v7 = (_QWORD *)(v9 + 8);
      break;
    case 0x2DD498:
      v8 = 40;
      v5 = (_DWORD *)(v9 + 12);
      v7 = (_QWORD *)(v9 + 16);
      break;
    case 0x2DD4A0:
      v5 = (_DWORD *)(v9 + 4);
      v7 = (_QWORD *)(v9 + 8);
      goto LABEL_4;
    case 0x2DD4A8:
LABEL_3:
      v7 = (_QWORD *)(v9 + 16);
      v5 = (_DWORD *)(v9 + 12);
LABEL_4:
      v8 = 32;
      break;
  }
  if ( *(_DWORD *)(v4 + 16) < v8 )
  {
    v17 = -1073741820;
LABEL_29:
    *(_DWORD *)(a2 + 48) = v17;
    IofCompleteRequest((PIRP)a2, 0);
    return v17;
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 48LL), Executive, 0, 0, 0LL);
  if ( PartitionOffset(v2, 1) != *(_QWORD *)(v2 + 120) )
  {
    v17 = -1073741637;
LABEL_28:
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 48LL), 0);
    goto LABEL_29;
  }
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( *v5 != -1 || *v7 == 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_11;
  v12 = PartitionLength(v2, v10);
  if ( v14 >= v12 )
  {
    v17 = -1073741811;
    goto LABEL_28;
  }
  v15 = PartitionOffset(v2, v13);
  *v7 = v16 + v15;
LABEL_11:
  if ( v6 && *v6 == v11 )
    *v6 = PartitionLength(v2, 1);
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 48LL), 0);
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
}
