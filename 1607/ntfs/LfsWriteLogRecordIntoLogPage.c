/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1C00EE990
 * Callers:
 *     LfsWrite @ 0x1C00EE510 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C00FC424 (LfsWriteRestartArea.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     LfsVerifyLogSpaceAvail @ 0x1C00EF220 (LfsVerifyLogSpaceAvail.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C00FBF98 (LfsPrepareLfcbForLogRecord.c)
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
  unsigned __int64 *v36; // r15
  unsigned int v37; // ebp
  int v38; // ebx
  char v40; // bl
  __int64 v41; // r8
  int v42; // r9d
  __int64 v43; // rdx
  __int64 v44; // rbx
  int v45; // ecx
  unsigned __int64 v46; // rbx
  __int64 v47; // rax
  unsigned __int64 *v48; // r8
  unsigned __int32 v49; // edx
  int v50; // eax
  __int64 v51; // r13
  unsigned __int32 v52; // edx
  unsigned __int32 v53; // r11d
  char *v54; // r10
  int v55; // r9d
  int v56; // ecx
  void *v57; // rcx
  size_t v58; // r8
  int v59; // eax
  unsigned __int32 v60; // ecx
  __int64 v61; // r8
  __int64 v62; // rax
  int v63; // eax
  __int16 v64; // cx
  unsigned int v65; // edx
  _QWORD *v66; // r10
  _QWORD *v67; // rax
  __int64 v68; // rcx
  _QWORD *v69; // rax
  __int64 *v70; // rdx
  __int64 v71; // r8
  int v72; // [rsp+30h] [rbp-68h]
  unsigned __int32 v73; // [rsp+34h] [rbp-64h]
  int v74; // [rsp+38h] [rbp-60h]
  unsigned int v75; // [rsp+3Ch] [rbp-5Ch]
  char *v76; // [rsp+40h] [rbp-58h]
  __int64 v77; // [rsp+48h] [rbp-50h]
  NTSTATUS Status; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int64 *v79; // [rsp+A8h] [rbp+10h]
  int v80; // [rsp+B0h] [rbp+18h]
  __int64 v81; // [rsp+B8h] [rbp+20h]

  v79 = (unsigned __int64 *)a2;
  v11 = 0;
  v12 = a4;
  Status = 0;
  LOBYTE(v80) = 0;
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
    v20 = *(_DWORD *)(a1 + 44) & (*v17)[5];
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
      LODWORD(v81) = v22;
      if ( Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v23);
      }
      v80 = v21 - *(unsigned __int16 *)(a1 + 96);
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
        v31 = *(_WORD *)(a1 + 44) & v18[5];
        *(_WORD *)(v28 + 24) = v31;
        if ( !v31 )
          *(_WORD *)(v28 + 24) = 4096;
      }
      v32 = v80;
      v18[8] = v25;
      v33 = v32 - i;
      *(_QWORD *)(v28 + 8) = v25;
      if ( v33 < *(unsigned __int16 *)(a1 + 96) )
      {
        v65 = v33 + *((_DWORD *)v18 + 10);
        if ( v65 >= *((_DWORD *)v18 + 6) )
        {
          v69 = (_QWORD *)(a1 + 144);
          v70 = *(__int64 **)(a1 + 144);
          v71 = *v70;
          if ( v70[1] != a1 + 144 || *(__int64 **)(v71 + 8) != v70 )
            __fastfail(3u);
          *v69 = v71;
          *(_QWORD *)(v71 + 8) = v69;
          *((_DWORD *)v18 + 21) &= ~2u;
          *((_DWORD *)v18 + 10) += v33;
        }
        else
        {
          *((_DWORD *)v18 + 10) = v65;
        }
      }
      **(_QWORD **)(a1 + 200) = v25;
      v34 = *(_QWORD *)(a1 + 200);
      *(_DWORD *)(a1 + 536) = 1;
      *(_DWORD *)(v34 + 32) = i;
      v35 = *(_DWORD *)(a1 + 428);
      if ( (v35 & 4) != 0 )
        *(_DWORD *)(a1 + 428) = v35 & 0xFFFFFFFB;
      v36 = v79;
      ExReleasePushLockEx(v79[7] + 104, 0LL);
      *a11 = v25;
      memset(v27, 0, *(unsigned __int16 *)(a1 + 96));
      *v27 = v25;
      v27[1] = a8;
      v27[2] = a7;
      if ( a6 )
        *((_DWORD *)v27 + 9) = *a6;
      *((_DWORD *)v27 + 6) = i;
      *((_DWORD *)v27 + 7) = *((_DWORD *)v36 + 8);
      *((_DWORD *)v27 + 8) = a5;
      for ( *((_WORD *)v27 + 20) |= ((unsigned __int8)a10 >> 1) & 6; i; v12 += 2 )
      {
        v37 = *((_DWORD *)v12 + 2);
        if ( *v12 )
        {
          v38 = -v37 & 7;
          memmove((void *)(v28 + v30), *v12, v37);
          v30 += v38 + v37;
          i -= v38 + v37;
        }
      }
      return (unsigned int)v81;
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
  v40 = a10;
  v75 = LfsVerifyLogSpaceAvail(a1, a2, i, a9, (a10 & 1) != 0, (__int64)&Status);
  if ( Status )
    ExRaiseStatus(Status);
  LfsPrepareLfcbForLogRecord(a1, i + (unsigned int)*(unsigned __int16 *)(a1 + 96), (v40 & 2) != 0);
  v41 = (__int64)(*v17 - 3);
  v81 = v41;
  v42 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v41 + 64);
  if ( !v42 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *(_DWORD *)(v41 + 64) += *(_DWORD *)(a1 + 80);
    v42 = *(_DWORD *)(a1 + 80);
    LOBYTE(v80) = 1;
  }
  v43 = *(unsigned int *)(v41 + 64);
  v44 = *(_QWORD *)(v41 + 56);
  v45 = *(_DWORD *)(a1 + 124);
  Status = *(_DWORD *)(a1 + 40) - v42;
  v46 = ((unsigned __int64)(v43 + *(_QWORD *)(v41 + 40)) >> 3) + (v44 << v45);
  v47 = *(_QWORD *)(v41 + 72);
  v79 = (unsigned __int64 *)(v47 + v43);
  v77 = v47 + (unsigned int)(v43 - v42);
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v47 + (unsigned int)(v43 - v42) + 16) |= 2u;
  memset((void *)(v47 + v43), 0, *(unsigned __int16 *)(a1 + 96));
  v48 = v79;
  *v79 = v46;
  v48[1] = a8;
  v48[2] = a7;
  if ( a6 )
    *((_DWORD *)v48 + 9) = *a6;
  v49 = Status;
  *((_DWORD *)v48 + 6) = i;
  *((_DWORD *)v48 + 7) = *(_DWORD *)(a2 + 32);
  *((_DWORD *)v48 + 8) = a5;
  *((_WORD *)v48 + 20) |= ((unsigned __int8)a10 >> 1) & 6;
  if ( i + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v49 )
    *((_WORD *)v48 + 20) |= 1u;
  v50 = *(unsigned __int16 *)(a1 + 96);
  v51 = v81;
  v52 = v49 - v50;
  Status = v52;
  *(_DWORD *)(v81 + 64) += v50;
  v53 = *((_DWORD *)v12 + 2);
  v54 = *v12;
  v55 = -v53 & 7;
  v72 = *(unsigned __int16 *)(a1 + 96);
  v76 = *v12;
  LODWORD(v79) = v53;
  LODWORD(v81) = v55;
  if ( i )
  {
    while ( v54 )
    {
      v56 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v51 + 64);
      if ( (*(_DWORD *)(v51 + 108) & 4) == 0 )
      {
        v66 = *(_QWORD **)(a1 + 136);
        v67 = (_QWORD *)(v51 + 8);
        if ( *v66 != a1 + 128 )
          __fastfail(3u);
        *(_QWORD *)(v51 + 16) = v66;
        *v67 = a1 + 128;
        *v66 = v67;
        v54 = v76;
        *(_QWORD *)(a1 + 136) = v67;
        *(_DWORD *)(v51 + 108) |= 4u;
      }
      if ( !v72 && !v56 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v51 + 64) += *(_DWORD *)(a1 + 80);
        LOBYTE(v80) = 1;
      }
      v57 = (void *)(*(_QWORD *)(v51 + 72) + *(unsigned int *)(v51 + 64));
      v72 = 0;
      if ( v53 > v52 )
      {
        v58 = v52;
        v76 += v52;
        v73 = v52;
        LODWORD(v79) = v53 - v52;
        v74 = 0;
      }
      else
      {
        v58 = v53;
        v73 = v53;
        v74 = v55;
        if ( i != v55 + v53 )
        {
          v59 = *((_DWORD *)v12 + 6);
          v12 += 2;
          LODWORD(v79) = v59;
          LODWORD(v81) = -v59 & 7;
          v76 = *v12;
        }
      }
      memmove(v57, v54, v58);
      i -= v74 + v73;
      v52 = Status - (v74 + v73);
      *(_DWORD *)(v51 + 64) += v74 + v73;
      Status = v52;
      if ( (_BYTE)v80 && !v52 )
        *(_DWORD *)(v77 + 16) &= ~1u;
      if ( !i )
      {
        *(_DWORD *)(v51 + 104) |= 1u;
        *(_DWORD *)(v77 + 16) |= 1u;
        *(_QWORD *)(v51 + 96) = v46;
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          *(_QWORD *)(v77 + 32) = v46;
          v64 = *(_WORD *)(a1 + 44) & *(_WORD *)(v51 + 64);
          *(_WORD *)(v77 + 24) = v64;
          if ( !v64 )
            *(_WORD *)(v77 + 24) = 4096;
        }
      }
      if ( v52 )
      {
        v55 = v81;
        v53 = (unsigned int)v79;
        v54 = v76;
        if ( i )
          continue;
      }
      *(_QWORD *)(v51 + 88) = v46;
      *(_QWORD *)(v77 + 8) = v46;
      if ( v52 < *(unsigned __int16 *)(a1 + 96) )
      {
        v60 = v52 + *(_DWORD *)(v51 + 64);
        if ( v60 >= *(_DWORD *)(v51 + 48) )
        {
          v68 = **v17;
          if ( (__int64 **)(*v17)[1] != v17 || *(__int64 **)(v68 + 8) != *v17 )
            __fastfail(3u);
          *v17 = (__int64 *)v68;
          *(_QWORD *)(v68 + 8) = v17;
          *(_DWORD *)(v51 + 108) &= ~2u;
          *(_DWORD *)(v51 + 64) += v52;
          if ( !i )
            goto LABEL_60;
          v51 = (__int64)(*v17 - 3);
          v61 = *(_QWORD *)(v51 + 72);
        }
        else
        {
          v61 = *(unsigned int *)(a1 + 40) + v77;
          *(_DWORD *)(v51 + 64) = v60;
        }
        v52 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        Status = v52;
        v77 = v61;
      }
      v55 = v81;
      v53 = (unsigned int)v79;
      v54 = v76;
LABEL_59:
      if ( !i )
        goto LABEL_60;
    }
    v53 = *((_DWORD *)v12 + 6);
    v12 += 2;
    LODWORD(v79) = v53;
    v55 = -v53 & 7;
    v54 = *v12;
    LODWORD(v81) = v55;
    v76 = v54;
    goto LABEL_59;
  }
LABEL_60:
  *a11 = v46;
  **(_QWORD **)(a1 + 200) = v46;
  v62 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 536) = 1;
  *(_DWORD *)(v62 + 32) = v16;
  v63 = *(_DWORD *)(a1 + 428);
  if ( (v63 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v63 & 0xFFFFFFFB;
  return v75;
}
