/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1C01034B0
 * Callers:
 *     LfsWrite @ 0x1C0103040 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C012B1C0 (LfsWriteRestartArea.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     LfsVerifyLogSpaceAvail @ 0x1C0103CF0 (LfsVerifyLogSpaceAvail.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C012BFE4 (LfsPrepareLfcbForLogRecord.c)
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
        unsigned __int16 a10,
        unsigned __int64 *a11)
{
  int v11; // edi
  char **i; // rsi
  int v15; // r12d
  __int64 *v16; // r14
  __int64 *v17; // r15
  int v18; // ebx
  int v19; // r14d
  unsigned int v20; // ebx
  unsigned int v21; // eax
  NTSTATUS v22; // r12d
  __int64 v23; // rdx
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  unsigned __int64 *v26; // r12
  __int64 v27; // r13
  int v28; // eax
  unsigned int v29; // r14d
  __int16 v30; // cx
  int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // r15
  _DWORD *v36; // rax
  unsigned int v37; // ebp
  int v38; // ebx
  char v40; // bl
  __int64 v41; // r8
  __int64 v42; // r15
  int v43; // r8d
  __int64 v44; // rdx
  int v45; // ecx
  __int64 v46; // rbx
  unsigned __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // rcx
  _DWORD *v51; // rax
  int v52; // eax
  unsigned int v53; // r13d
  int v54; // eax
  unsigned int v55; // r13d
  unsigned int v56; // r8d
  char *v57; // r11
  int v58; // ecx
  int v59; // edx
  void *v60; // r9
  unsigned int v61; // edx
  char *v62; // rax
  unsigned int v63; // ecx
  __int64 v64; // rax
  __int64 v65; // rax
  int v66; // eax
  __int16 v67; // cx
  unsigned int v68; // edx
  _QWORD *v69; // r10
  _QWORD *v70; // rax
  __int64 *v71; // rax
  __int64 v72; // rcx
  _QWORD *v73; // rax
  _QWORD *v74; // rdx
  __int64 v75; // r8
  unsigned int v76; // [rsp+30h] [rbp-68h]
  int v77; // [rsp+34h] [rbp-64h]
  unsigned int v78; // [rsp+38h] [rbp-60h]
  char *v79; // [rsp+40h] [rbp-58h]
  __int64 v80; // [rsp+48h] [rbp-50h]
  __int64 Status; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v82; // [rsp+A8h] [rbp+10h]
  int v83; // [rsp+B0h] [rbp+18h]
  unsigned int v84; // [rsp+B8h] [rbp+20h]

  v82 = a2;
  v11 = 0;
  LODWORD(Status) = 0;
  LOBYTE(v83) = 0;
  for ( i = a4; a3; a4 += 2 )
  {
    --a3;
    if ( *a4 )
      v11 += (*((_DWORD *)a4 + 2) + 7) & 0xFFFFFFF8;
  }
  v15 = v11;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v16 = (__int64 *)(a1 + 144);
  if ( (__int64 *)*v16 != v16 )
  {
    v17 = (__int64 *)*v16;
    v18 = *(_DWORD *)(a1 + 40);
    v19 = *(_DWORD *)(*v16 + 40) & *(_DWORD *)(a1 + 44);
    if ( v19 )
      v20 = v18 - v19;
    else
      v20 = v18 - *(_DWORD *)(a1 + 80);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v20 )
    {
      v21 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
      v22 = Status;
      v84 = v21;
      if ( (_DWORD)Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v22);
      }
      v83 = v20 - *(unsigned __int16 *)(a1 + 96);
      if ( !v19 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *((_DWORD *)v17 + 10) += *(_DWORD *)(a1 + 80);
        v19 = *(_DWORD *)(a1 + 80);
      }
      v23 = *((unsigned int *)v17 + 10);
      v24 = ((unsigned __int64)(v23 + v17[2]) >> 3) + (v17[4] << *(_DWORD *)(a1 + 124));
      v25 = v17[6];
      v26 = (unsigned __int64 *)(v23 + v25);
      v27 = v25 + (unsigned int)(v23 - v19);
      if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
        *(_DWORD *)(v27 + 16) |= 2u;
      v28 = *(unsigned __int16 *)(a1 + 96);
      *((_DWORD *)v17 + 20) |= 1u;
      v29 = v28 + v19;
      *((_DWORD *)v17 + 10) += v11 + v28;
      *(_DWORD *)(v27 + 16) |= 1u;
      v17[9] = v24;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v27 + 32) = v24;
        v30 = v17[5] & *(_WORD *)(a1 + 44);
        *(_WORD *)(v27 + 24) = v30;
        if ( !v30 )
          *(_WORD *)(v27 + 24) = 4096;
      }
      v31 = v83;
      v17[8] = v24;
      v32 = v31 - v11;
      *(_QWORD *)(v27 + 8) = v24;
      if ( v32 < *(unsigned __int16 *)(a1 + 96) )
      {
        v68 = v32 + *((_DWORD *)v17 + 10);
        if ( v68 >= *((_DWORD *)v17 + 6) )
        {
          v73 = (_QWORD *)(a1 + 144);
          v74 = *(_QWORD **)(a1 + 144);
          if ( v74[1] != a1 + 144 || (v75 = *v74, *(_QWORD **)(*v74 + 8LL) != v74) )
            __fastfail(3u);
          *v73 = v75;
          *(_QWORD *)(v75 + 8) = v73;
          *((_DWORD *)v17 + 21) &= ~2u;
          *((_DWORD *)v17 + 10) += v32;
        }
        else
        {
          *((_DWORD *)v17 + 10) = v68;
        }
      }
      **(_QWORD **)(a1 + 200) = v24;
      v33 = *(_QWORD *)(a1 + 200);
      *(_DWORD *)(a1 + 536) = 1;
      *(_DWORD *)(v33 + 32) = v11;
      v34 = *(_DWORD *)(a1 + 428);
      if ( (v34 & 4) != 0 )
        *(_DWORD *)(a1 + 428) = v34 & 0xFFFFFFFB;
      v35 = v82;
      ExReleasePushLockEx(*(_QWORD *)(v82 + 56) + 104LL, 0LL);
      *a11 = v24;
      memset(v26, 0, *(unsigned __int16 *)(a1 + 96));
      v26[1] = a8;
      v26[2] = a7;
      v36 = a6;
      *v26 = v24;
      if ( v36 )
        *((_DWORD *)v26 + 9) = *v36;
      *((_DWORD *)v26 + 6) = v11;
      *((_DWORD *)v26 + 7) = *(_DWORD *)(v35 + 32);
      *((_DWORD *)v26 + 8) = a5;
      for ( *((_WORD *)v26 + 20) |= (a10 >> 1) & 6; v11; i += 2 )
      {
        v37 = *((_DWORD *)i + 2);
        if ( *i )
        {
          v38 = -v37 & 7;
          memmove((void *)(v27 + v29), *i, v37);
          v29 += v38 + v37;
          v11 -= v38 + v37;
        }
      }
      return v84;
    }
    v16 = (__int64 *)(a1 + 144);
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a2 + 56)) )
  {
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a2 + 56)) )
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 56));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 56), 1u);
  }
  v40 = a10;
  v78 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
  if ( (_DWORD)Status )
    ExRaiseStatus(Status);
  if ( (v40 & 2) != 0 )
    LOBYTE(v41) = 1;
  else
    v41 = 0LL;
  LfsPrepareLfcbForLogRecord(a1, v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96), v41);
  v42 = *v16 - 24;
  v43 = *(_DWORD *)(v42 + 64) & *(_DWORD *)(a1 + 44);
  if ( !v43 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *(_DWORD *)(v42 + 64) += *(_DWORD *)(a1 + 80);
    v43 = *(_DWORD *)(a1 + 80);
    LOBYTE(v83) = 1;
  }
  v44 = *(unsigned int *)(v42 + 64);
  v45 = *(_DWORD *)(a1 + 124);
  v46 = *(_QWORD *)(v42 + 56);
  LODWORD(v82) = *(_DWORD *)(a1 + 40) - v43;
  v47 = ((unsigned __int64)(v44 + *(_QWORD *)(v42 + 40)) >> 3) + (v46 << v45);
  v48 = *(_QWORD *)(v42 + 72);
  v49 = v48 + (unsigned int)(v44 - v43);
  Status = v44 + v48;
  v80 = v49;
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v49 + 16) |= 2u;
  memset((void *)(v44 + v48), 0, *(unsigned __int16 *)(a1 + 96));
  v50 = Status;
  *(_QWORD *)(Status + 8) = a8;
  *(_QWORD *)(v50 + 16) = a7;
  v51 = a6;
  *(_QWORD *)v50 = v47;
  if ( v51 )
    *(_DWORD *)(v50 + 36) = *v51;
  *(_DWORD *)(v50 + 24) = v11;
  v52 = *(_DWORD *)(a2 + 32);
  v53 = v82;
  *(_DWORD *)(v50 + 28) = v52;
  *(_DWORD *)(v50 + 32) = a5;
  *(_WORD *)(v50 + 40) |= (a10 >> 1) & 6;
  if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v53 )
    *(_WORD *)(v50 + 40) |= 1u;
  v54 = *(unsigned __int16 *)(a1 + 96);
  *(_DWORD *)(v42 + 64) += v54;
  v55 = v53 - v54;
  v56 = *((_DWORD *)i + 2);
  v57 = *i;
  v58 = -v56 & 7;
  v84 = *(unsigned __int16 *)(a1 + 96);
  v79 = v57;
  LODWORD(v82) = v56;
  LODWORD(Status) = v58;
  if ( v11 )
  {
    while ( v57 )
    {
      v59 = *(_DWORD *)(v42 + 64) & *(_DWORD *)(a1 + 44);
      if ( (*(_DWORD *)(v42 + 108) & 4) == 0 )
      {
        v69 = *(_QWORD **)(a1 + 136);
        v70 = (_QWORD *)(v42 + 8);
        if ( *v69 != a1 + 128 )
          __fastfail(3u);
        *v70 = a1 + 128;
        *(_QWORD *)(v42 + 16) = v69;
        *v69 = v70;
        *(_QWORD *)(a1 + 136) = v70;
        *(_DWORD *)(v42 + 108) |= 4u;
      }
      if ( !v84 && !v59 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v42 + 64) += *(_DWORD *)(a1 + 80);
        LOBYTE(v83) = 1;
      }
      v60 = (void *)(*(_QWORD *)(v42 + 72) + *(unsigned int *)(v42 + 64));
      v84 = 0;
      if ( v56 > v55 )
      {
        v77 = 0;
        v61 = v55;
        v76 = v55;
        v79 = &v57[v55];
        LODWORD(v82) = v56 - v55;
      }
      else
      {
        v77 = v58;
        v61 = v56;
        v76 = v56;
        if ( v11 != v58 + v56 )
        {
          v62 = i[2];
          i += 2;
          v79 = v62;
          LODWORD(v82) = *((_DWORD *)i + 2);
          LODWORD(Status) = -(int)v82 & 7;
        }
      }
      memmove(v60, v57, v61);
      v11 -= v77 + v76;
      v55 -= v77 + v76;
      *(_DWORD *)(v42 + 64) += v77 + v76;
      if ( (_BYTE)v83 && !v55 )
        *(_DWORD *)(v80 + 16) &= ~1u;
      if ( !v11 )
      {
        *(_DWORD *)(v42 + 104) |= 1u;
        *(_DWORD *)(v80 + 16) |= 1u;
        *(_QWORD *)(v42 + 96) = v47;
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          *(_QWORD *)(v80 + 32) = v47;
          v67 = *(_WORD *)(v42 + 64) & *(_WORD *)(a1 + 44);
          *(_WORD *)(v80 + 24) = v67;
          if ( !v67 )
            *(_WORD *)(v80 + 24) = 4096;
        }
      }
      if ( v55 )
      {
        v58 = Status;
        v56 = v82;
        v57 = v79;
        if ( v11 )
          continue;
      }
      *(_QWORD *)(v42 + 88) = v47;
      *(_QWORD *)(v80 + 8) = v47;
      if ( v55 < *(unsigned __int16 *)(a1 + 96) )
      {
        v63 = v55 + *(_DWORD *)(v42 + 64);
        if ( v63 >= *(_DWORD *)(v42 + 48) )
        {
          v71 = (__int64 *)*v16;
          if ( *(__int64 **)(*v16 + 8) != v16 || (v72 = *v71, *(__int64 **)(*v71 + 8) != v71) )
            __fastfail(3u);
          *v16 = v72;
          *(_QWORD *)(v72 + 8) = v16;
          *(_DWORD *)(v42 + 108) &= ~2u;
          *(_DWORD *)(v42 + 64) += v55;
          if ( !v11 )
            goto LABEL_61;
          v42 = *v16 - 24;
          v80 = *(_QWORD *)(v42 + 72);
        }
        else
        {
          v64 = *(unsigned int *)(a1 + 40);
          *(_DWORD *)(v42 + 64) = v63;
          v80 += v64;
        }
        v55 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
      }
      v58 = Status;
      v56 = v82;
      v57 = v79;
LABEL_60:
      if ( !v11 )
        goto LABEL_61;
    }
    v56 = *((_DWORD *)i + 6);
    i += 2;
    LODWORD(v82) = v56;
    v58 = -v56 & 7;
    v57 = *i;
    LODWORD(Status) = v58;
    v79 = v57;
    goto LABEL_60;
  }
LABEL_61:
  *a11 = v47;
  **(_QWORD **)(a1 + 200) = v47;
  v65 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 536) = 1;
  *(_DWORD *)(v65 + 32) = v15;
  v66 = *(_DWORD *)(a1 + 428);
  if ( (v66 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v66 & 0xFFFFFFFB;
  return v78;
}
