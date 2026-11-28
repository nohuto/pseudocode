/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1C00D05F0
 * Callers:
 *     LfsWrite @ 0x1C00D0160 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C010E6D8 (LfsWriteRestartArea.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     LfsVerifyLogSpaceAvail @ 0x1C00D0E80 (LfsVerifyLogSpaceAvail.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C010F48C (LfsPrepareLfcbForLogRecord.c)
 */

__int64 __fastcall LfsWriteLogRecordIntoLogPage(
        __int64 a1,
        __int64 a2,
        int a3,
        char **a4,
        int a5,
        _DWORD *a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9,
        __int16 a10,
        unsigned __int64 *a11)
{
  char v11; // r12
  char **v12; // rsi
  int i; // edi
  int v16; // r15d
  __int64 **v17; // r14
  __int64 *v18; // r15
  int v19; // ebx
  int v20; // r14d
  unsigned int v21; // ebx
  int v22; // eax
  NTSTATUS v23; // r12d
  __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  unsigned __int64 *v27; // r12
  __int64 v28; // r13
  int v29; // eax
  unsigned int v30; // r14d
  __int16 v31; // cx
  int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // r15
  _DWORD *v37; // rax
  unsigned int v38; // ebp
  int v39; // ebx
  char v41; // bl
  int v42; // r9d
  __int64 v43; // r8
  int v44; // r9d
  __int64 v45; // rdx
  int v46; // ecx
  __int64 v47; // rbx
  unsigned __int64 v48; // rbx
  __int64 v49; // rax
  __int64 v50; // r9
  __int64 v51; // rdx
  _DWORD *v52; // rax
  unsigned __int32 v53; // r8d
  int v54; // eax
  __int64 v55; // r13
  unsigned __int32 v56; // r8d
  unsigned __int32 v57; // r10d
  char *v58; // r11
  int v59; // ecx
  int v60; // edx
  void *v61; // r9
  unsigned __int32 v62; // edx
  int v63; // eax
  unsigned __int32 v64; // ecx
  __int64 v65; // rax
  __int64 v66; // rax
  int v67; // eax
  __int16 v68; // cx
  unsigned int v69; // edx
  _QWORD *v70; // r11
  _QWORD *v71; // rax
  __int64 v72; // rcx
  _QWORD *v73; // rax
  __int64 *v74; // rdx
  __int64 v75; // r8
  int v76; // [rsp+30h] [rbp-68h]
  unsigned __int32 v77; // [rsp+34h] [rbp-64h]
  int v78; // [rsp+38h] [rbp-60h]
  unsigned int v79; // [rsp+3Ch] [rbp-5Ch]
  char *v80; // [rsp+40h] [rbp-58h]
  __int64 v81; // [rsp+48h] [rbp-50h]
  NTSTATUS Status; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v83; // [rsp+A8h] [rbp+10h]
  int v84; // [rsp+B0h] [rbp+18h]
  __int64 v85; // [rsp+B8h] [rbp+20h]

  v83 = a2;
  v11 = 0;
  v12 = a4;
  Status = 0;
  LOBYTE(v84) = 0;
  for ( i = 0; a3; a4 += 2 )
  {
    --a3;
    if ( *a4 )
      i += (*((_DWORD *)a4 + 2) + 7) & 0xFFFFFFF8;
  }
  v16 = i;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v17 = (__int64 **)(a1 + 144);
  if ( *v17 != (__int64 *)v17 )
  {
    v18 = *v17;
    v19 = *(_DWORD *)(a1 + 40);
    v20 = (*v17)[5] & *(_DWORD *)(a1 + 44);
    if ( v20 )
      v21 = v19 - v20;
    else
      v21 = v19 - *(_DWORD *)(a1 + 80);
    if ( i + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v21 )
    {
      if ( (a10 & 1) != 0 )
        v11 = 1;
      v22 = LfsVerifyLogSpaceAvail(a1, a2, i, a9, v11, (__int64)&Status);
      v23 = Status;
      LODWORD(v85) = v22;
      if ( Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v23);
      }
      v84 = v21 - *(unsigned __int16 *)(a1 + 96);
      if ( !v20 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *((_DWORD *)v18 + 10) += *(_DWORD *)(a1 + 80);
        v20 = *(_DWORD *)(a1 + 80);
      }
      v24 = *((unsigned int *)v18 + 10);
      v25 = ((unsigned __int64)(v24 + v18[2]) >> 3) + (v18[4] << *(_DWORD *)(a1 + 124));
      v26 = v18[6];
      v27 = (unsigned __int64 *)(v26 + v24);
      v28 = v26 + (unsigned int)(v24 - v20);
      if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
        *(_DWORD *)(v28 + 16) |= 2u;
      v29 = *(unsigned __int16 *)(a1 + 96);
      *((_DWORD *)v18 + 20) |= 1u;
      v30 = v29 + v20;
      *((_DWORD *)v18 + 10) += i + v29;
      *(_DWORD *)(v28 + 16) |= 1u;
      v18[9] = v25;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v28 + 32) = v25;
        v31 = v18[5] & *(_WORD *)(a1 + 44);
        *(_WORD *)(v28 + 24) = v31;
        if ( !v31 )
          *(_WORD *)(v28 + 24) = 4096;
      }
      v32 = v84;
      v18[8] = v25;
      v33 = v32 - i;
      *(_QWORD *)(v28 + 8) = v25;
      if ( v33 < *(unsigned __int16 *)(a1 + 96) )
      {
        v69 = v33 + *((_DWORD *)v18 + 10);
        if ( v69 >= *((_DWORD *)v18 + 6) )
        {
          v73 = (_QWORD *)(a1 + 144);
          v74 = *(__int64 **)(a1 + 144);
          v75 = *v74;
          if ( v74[1] != a1 + 144 || *(__int64 **)(v75 + 8) != v74 )
            __fastfail(3u);
          *v73 = v75;
          *(_QWORD *)(v75 + 8) = v73;
          *((_DWORD *)v18 + 21) &= ~2u;
          *((_DWORD *)v18 + 10) += v33;
        }
        else
        {
          *((_DWORD *)v18 + 10) = v69;
        }
      }
      **(_QWORD **)(a1 + 200) = v25;
      v34 = *(_QWORD *)(a1 + 200);
      *(_DWORD *)(a1 + 536) = 1;
      *(_DWORD *)(v34 + 32) = i;
      v35 = *(_DWORD *)(a1 + 428);
      if ( (v35 & 4) != 0 )
        *(_DWORD *)(a1 + 428) = v35 & 0xFFFFFFFB;
      v36 = v83;
      ExReleasePushLockEx(*(_QWORD *)(v83 + 56) + 104LL, 0LL);
      *a11 = v25;
      memset(v27, 0, *(unsigned __int16 *)(a1 + 96));
      v27[1] = a8;
      v27[2] = a7;
      v37 = a6;
      *v27 = v25;
      if ( v37 )
        *((_DWORD *)v27 + 9) = *v37;
      *((_DWORD *)v27 + 6) = i;
      *((_DWORD *)v27 + 7) = *(_DWORD *)(v36 + 32);
      *((_DWORD *)v27 + 8) = a5;
      for ( *((_WORD *)v27 + 20) |= ((unsigned __int8)a10 >> 1) & 6; i; v12 += 2 )
      {
        v38 = *((_DWORD *)v12 + 2);
        if ( *v12 )
        {
          v39 = -v38 & 7;
          memmove((void *)(v28 + v30), *v12, v38);
          v30 += v39 + v38;
          i -= v39 + v38;
        }
      }
      return (unsigned int)v85;
    }
    v17 = (__int64 **)(a1 + 144);
    v16 = i;
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a2 + 56)) )
  {
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a2 + 56)) )
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 56));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 56), 1u);
  }
  v41 = a10;
  v79 = LfsVerifyLogSpaceAvail(a1, a2, i, a9, (a10 & 1) != 0, (__int64)&Status);
  if ( Status )
    ExRaiseStatus(Status);
  LfsPrepareLfcbForLogRecord(a1, i + (unsigned int)*(unsigned __int16 *)(a1 + 96), (v41 & 2) != 0);
  v42 = *(_DWORD *)(a1 + 44);
  v43 = (__int64)(*v17 - 3);
  v85 = v43;
  v44 = *(_DWORD *)(v43 + 64) & v42;
  if ( !v44 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *(_DWORD *)(v43 + 64) += *(_DWORD *)(a1 + 80);
    v44 = *(_DWORD *)(a1 + 80);
    LOBYTE(v84) = 1;
  }
  v45 = *(unsigned int *)(v43 + 64);
  v46 = *(_DWORD *)(a1 + 124);
  v47 = *(_QWORD *)(v43 + 56);
  Status = *(_DWORD *)(a1 + 40) - v44;
  v48 = ((unsigned __int64)(v45 + *(_QWORD *)(v43 + 40)) >> 3) + (v47 << v46);
  v49 = *(_QWORD *)(v43 + 72);
  v50 = v49 + (unsigned int)(v45 - v44);
  v83 = v49 + v45;
  v81 = v50;
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v50 + 16) |= 2u;
  memset((void *)(v49 + v45), 0, *(unsigned __int16 *)(a1 + 96));
  v51 = v83;
  *(_QWORD *)(v83 + 8) = a8;
  *(_QWORD *)(v51 + 16) = a7;
  v52 = a6;
  *(_QWORD *)v51 = v48;
  if ( v52 )
    *(_DWORD *)(v51 + 36) = *v52;
  v53 = Status;
  *(_DWORD *)(v51 + 24) = i;
  *(_DWORD *)(v51 + 28) = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(v51 + 32) = a5;
  *(_WORD *)(v51 + 40) |= ((unsigned __int8)a10 >> 1) & 6;
  if ( i + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v53 )
    *(_WORD *)(v51 + 40) |= 1u;
  v54 = *(unsigned __int16 *)(a1 + 96);
  v55 = v85;
  v56 = v53 - v54;
  Status = v56;
  *(_DWORD *)(v85 + 64) += v54;
  v57 = *((_DWORD *)v12 + 2);
  v58 = *v12;
  v59 = -v57 & 7;
  v76 = *(unsigned __int16 *)(a1 + 96);
  v80 = *v12;
  LODWORD(v83) = v57;
  LODWORD(v85) = v59;
  if ( i )
  {
    while ( v58 )
    {
      v60 = *(_DWORD *)(v55 + 64) & *(_DWORD *)(a1 + 44);
      if ( (*(_DWORD *)(v55 + 108) & 4) == 0 )
      {
        v70 = *(_QWORD **)(a1 + 136);
        v71 = (_QWORD *)(v55 + 8);
        if ( *v70 != a1 + 128 )
          __fastfail(3u);
        *(_QWORD *)(v55 + 16) = v70;
        *v71 = a1 + 128;
        *v70 = v71;
        v58 = v80;
        *(_QWORD *)(a1 + 136) = v71;
        *(_DWORD *)(v55 + 108) |= 4u;
      }
      if ( !v76 && !v60 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v55 + 64) += *(_DWORD *)(a1 + 80);
        LOBYTE(v84) = 1;
      }
      v61 = (void *)(*(_QWORD *)(v55 + 72) + *(unsigned int *)(v55 + 64));
      v76 = 0;
      if ( v57 > v56 )
      {
        v80 += v56;
        v62 = v56;
        v77 = v56;
        LODWORD(v83) = v57 - v56;
        v78 = 0;
      }
      else
      {
        v78 = v59;
        v62 = v57;
        v77 = v57;
        if ( i != v59 + v57 )
        {
          v63 = *((_DWORD *)v12 + 6);
          v12 += 2;
          LODWORD(v83) = v63;
          LODWORD(v85) = -v63 & 7;
          v80 = *v12;
        }
      }
      memmove(v61, v58, v62);
      i -= v78 + v77;
      v56 = Status - (v78 + v77);
      *(_DWORD *)(v55 + 64) += v78 + v77;
      Status = v56;
      if ( (_BYTE)v84 && !v56 )
        *(_DWORD *)(v81 + 16) &= ~1u;
      if ( !i )
      {
        *(_DWORD *)(v55 + 104) |= 1u;
        *(_DWORD *)(v81 + 16) |= 1u;
        *(_QWORD *)(v55 + 96) = v48;
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          *(_QWORD *)(v81 + 32) = v48;
          v68 = *(_WORD *)(v55 + 64) & *(_WORD *)(a1 + 44);
          *(_WORD *)(v81 + 24) = v68;
          if ( !v68 )
            *(_WORD *)(v81 + 24) = 4096;
        }
      }
      if ( v56 )
      {
        v59 = v85;
        v57 = v83;
        v58 = v80;
        if ( i )
          continue;
      }
      *(_QWORD *)(v55 + 88) = v48;
      *(_QWORD *)(v81 + 8) = v48;
      if ( v56 < *(unsigned __int16 *)(a1 + 96) )
      {
        v64 = v56 + *(_DWORD *)(v55 + 64);
        if ( v64 >= *(_DWORD *)(v55 + 48) )
        {
          v72 = **v17;
          if ( (__int64 **)(*v17)[1] != v17 || *(__int64 **)(v72 + 8) != *v17 )
            __fastfail(3u);
          *v17 = (__int64 *)v72;
          *(_QWORD *)(v72 + 8) = v17;
          *(_DWORD *)(v55 + 108) &= ~2u;
          *(_DWORD *)(v55 + 64) += v56;
          if ( !i )
            goto LABEL_60;
          v55 = (__int64)(*v17 - 3);
          v81 = *(_QWORD *)(v55 + 72);
        }
        else
        {
          v65 = *(unsigned int *)(a1 + 40);
          *(_DWORD *)(v55 + 64) = v64;
          v81 += v65;
        }
        v56 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        Status = v56;
      }
      v59 = v85;
      v57 = v83;
      v58 = v80;
LABEL_59:
      if ( !i )
        goto LABEL_60;
    }
    v57 = *((_DWORD *)v12 + 6);
    v12 += 2;
    LODWORD(v83) = v57;
    v59 = -v57 & 7;
    v58 = *v12;
    LODWORD(v85) = v59;
    v80 = v58;
    goto LABEL_59;
  }
LABEL_60:
  *a11 = v48;
  **(_QWORD **)(a1 + 200) = v48;
  v66 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 536) = 1;
  *(_DWORD *)(v66 + 32) = v16;
  v67 = *(_DWORD *)(a1 + 428);
  if ( (v67 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v67 & 0xFFFFFFFB;
  return v79;
}
