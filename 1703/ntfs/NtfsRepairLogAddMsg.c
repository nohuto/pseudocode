/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C01DAE74
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C00450A4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C01D8C4C (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C01D8E9C (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01D90D0 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01D9978 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01D9C5C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01D9E7C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01D9FCC (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C01DB5B0 (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C01DC338 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01DC4DC (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01DC624 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01DC794 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01DC8C4 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01DCA78 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01DD328 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01DD8A8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01DFB1C (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01E00F8 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01DC0A4 (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, __int16 a2, _WORD *a3, ...)
{
  __int64 v5; // rax
  int v6; // ebx
  unsigned __int16 v7; // bx
  char *PoolWithTag; // rax
  char *v9; // rdi
  unsigned __int16 v10; // si
  bool v11; // zf
  unsigned __int16 v12; // ax
  __int64 v13; // rbx
  __int16 v14; // r12
  unsigned __int16 v15; // r15
  __int16 v16; // bx
  char v17; // al
  char *v18; // rdi
  int v19; // eax
  char *v20; // rbx
  va_list v21; // r13
  unsigned __int16 v22; // dx
  __int16 v23; // cx
  _QWORD *v24; // rdi
  __int16 v25; // ax
  _WORD *v26; // rdi
  _BYTE *v27; // rdi
  __int16 v28; // ax
  unsigned __int16 *v29; // r12
  unsigned __int16 v30; // r15
  unsigned __int16 v31; // bx
  char *v32; // rdi
  const void *v33; // rdx
  char *v34; // rdi
  unsigned __int16 *v35; // r12
  unsigned __int16 v36; // r15
  unsigned __int16 v37; // bx
  char *v38; // rdi
  const void *v39; // rdx
  char *v40; // rdi
  __int16 v41; // ax
  __int64 v42; // rbx
  _WORD *v43; // r12
  unsigned __int16 v44; // bx
  __int64 v45; // rbx
  char v46; // al
  char *v47; // rdi
  _DWORD *v48; // rdi
  char result; // al
  _WORD *v50; // rax
  _WORD v51[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v52[4]; // [rsp+34h] [rbp-34h] BYREF
  char *v53; // [rsp+38h] [rbp-30h] BYREF
  __int16 v54; // [rsp+40h] [rbp-28h]
  unsigned int v55; // [rsp+44h] [rbp-24h]
  __int16 v56; // [rsp+48h] [rbp-20h]
  unsigned __int16 v57; // [rsp+4Ah] [rbp-1Eh]
  char *v58; // [rsp+50h] [rbp-18h]
  char *v59; // [rsp+58h] [rbp-10h]
  _WORD *Src; // [rsp+C0h] [rbp+58h]
  va_list va; // [rsp+C8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v59 = 0LL;
  v54 = 0;
  v52[0] = 0;
  if ( !a1 )
    return 0;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 )
  {
    v9 = (char *)(v5 + *(unsigned __int16 *)(a1 + 54));
    v53 = v9;
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v6 + 4096) >= 0xFFFF )
      v7 = -1;
    else
      v7 = v6 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x4846744Eu);
    v53 = PoolWithTag;
    v9 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(a1 + 64);
      return 0;
    }
    memset(PoolWithTag, 0, v7);
    a3 = Src;
    *(_QWORD *)(a1 + 56) = v9;
    *(_WORD *)(a1 + 48) = v7;
    *(_WORD *)(a1 + 54) = 0;
  }
  v10 = *(_WORD *)(a1 + 48) - *(_WORD *)(a1 + 54);
  v11 = *a3 == 33;
  v51[0] = v10;
  if ( !v11 )
  {
    v12 = *(_WORD *)(a1 + 50);
    if ( v12 )
    {
      if ( v10 <= v12 )
      {
        v10 = 0;
        v51[0] = 0;
      }
      else
      {
        v10 -= v12;
        v51[0] = v10;
      }
    }
  }
  v57 = v10;
  v13 = -1LL;
  do
    ++v13;
  while ( a3[v13] );
  v56 = v13;
  v14 = v13;
  v15 = 4;
  if ( (_WORD)v13 )
  {
    v16 = 2 * v13;
    v15 = v16 + 6;
    LOWORD(v13) = v16 + 2;
  }
  if ( v10 < v15 )
  {
    v17 = NtfsRepairLogGrowBuffer(a1, v15, (unsigned int)&v53, (unsigned int)v51, (__int64)v52);
    v9 = v53;
    v10 = v51[0];
    if ( !v17 )
      goto LABEL_23;
  }
  *(_WORD *)v9 = a2;
  v10 -= v15;
  v18 = v9 + 2;
  v51[0] = v10;
  v59 = v18;
  memmove(v18, Src, (unsigned __int16)v13);
  v9 = &v18[(unsigned __int16)v13];
  v53 = v9;
  if ( v14 )
  {
    v19 = (_DWORD)v9 - *(_DWORD *)(a1 + 56);
    v9 += 2;
    v53 = v9;
  }
  else
  {
LABEL_23:
    v19 = v55;
  }
  v20 = (char *)Src;
  va_copy(v21, va);
  v55 = v19;
  if ( v52[0] )
    goto LABEL_105;
  do
  {
    if ( !*(_WORD *)v20 )
      break;
    if ( *(_WORD *)v20 != 37 )
      goto LABEL_99;
    while ( 1 )
    {
      v20 += 2;
      v58 = v20;
      if ( v52[0] )
        break;
      v22 = *(_WORD *)v20;
      if ( !*(_WORD *)v20 || v22 == 37 )
        break;
      if ( v22 > 0x69u )
      {
        switch ( v22 )
        {
          case 'o':
            goto LABEL_38;
          case 's':
            goto LABEL_74;
          case 'u':
          case 'x':
LABEL_38:
            v23 = *((_WORD *)v20 - 1);
            if ( v23 == 104 )
              goto LABEL_47;
            if ( v23 == 73
              || (__int64)((v20 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v23 == 52
              && *((_WORD *)v20 - 2) == 54
              && *((_WORD *)v20 - 3) == 73 )
            {
              if ( v10 >= 0xAu )
                goto LABEL_43;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 10, (unsigned int)&v53, (unsigned int)v51, (__int64)v52) )
              {
                v9 = v53;
                v10 = v51[0];
LABEL_43:
                *(_WORD *)v9 = 8;
                v21 += 8;
                v24 = v9 + 2;
                v10 -= 10;
                *v24 = *((_QWORD *)v21 - 1);
                v9 = (char *)(v24 + 1);
                goto LABEL_95;
              }
            }
            else
            {
              if ( v10 >= 6u )
                goto LABEL_94;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 6, (unsigned int)&v53, (unsigned int)v51, (__int64)v52) )
              {
                v9 = v53;
                v10 = v51[0];
LABEL_94:
                v21 += 8;
                *(_WORD *)v9 = 4;
                v48 = v9 + 2;
                v10 -= 6;
                *v48 = *((_DWORD *)v21 - 2);
                v9 = (char *)(v48 + 1);
LABEL_95:
                v53 = v9;
                v51[0] = v10;
                goto LABEL_96;
              }
            }
            goto LABEL_104;
          case 'z':
LABEL_60:
            if ( ((v22 - 90) & 0xFFDF) == 0 )
            {
              v28 = *((_WORD *)v20 - 1);
              if ( v28 == 119 || v28 == 108 )
              {
                v21 += 8;
                v59[(_DWORD)v20 - (_DWORD)Src] = 115;
                v29 = (unsigned __int16 *)*((_QWORD *)v21 - 1);
                v30 = *v29;
                v31 = *v29 + 4;
                if ( v10 >= v31 )
                  goto LABEL_66;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        (unsigned __int16)(v30 + 4),
                                        (unsigned int)&v53,
                                        (unsigned int)v51,
                                        (__int64)v52) )
                {
                  v9 = v53;
                  v10 = v51[0];
LABEL_66:
                  v10 -= v31;
                  *(_WORD *)v9 = v30 + 2;
                  v32 = v9 + 2;
                  v33 = (const void *)*((_QWORD *)v29 + 1);
                  v51[0] = v10;
                  memmove(v32, v33, v30);
                  v34 = &v32[v30];
                  *(_WORD *)v34 = 0;
                  v9 = v34 + 2;
LABEL_71:
                  v53 = v9;
LABEL_72:
                  v20 = v58;
                  goto LABEL_96;
                }
LABEL_73:
                v9 = v53;
                v10 = v51[0];
                goto LABEL_72;
              }
            }
            v21 += 8;
            v35 = (unsigned __int16 *)*((_QWORD *)v21 - 1);
            v36 = *v35;
            v37 = *v35 + 3;
            if ( v10 < v37 )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                       a1,
                                       (unsigned __int16)(v36 + 3),
                                       (unsigned int)&v53,
                                       (unsigned int)v51,
                                       (__int64)v52) )
                goto LABEL_73;
              v9 = v53;
              v10 = v51[0];
            }
            v10 -= v37;
            *(_WORD *)v9 = v36 + 1;
            v38 = v9 + 2;
            v39 = (const void *)*((_QWORD *)v35 + 1);
            v51[0] = v10;
            memmove(v38, v39, v36);
            v40 = &v38[v36];
            *(_QWORD *)v40 = 0LL;
            v9 = v40 + 8;
            goto LABEL_71;
        }
      }
      else
      {
        switch ( v22 )
        {
          case 'i':
            goto LABEL_38;
          case 'C':
            goto LABEL_44;
          case 'S':
LABEL_74:
            if ( ((v22 - 83) & 0xFFDF) == 0 && ((v41 = *((_WORD *)v20 - 1), v41 == 119) || v41 == 108) )
            {
              v21 += 8;
              v42 = -1LL;
              v43 = (_WORD *)*((_QWORD *)v21 - 1);
              do
                ++v42;
              while ( v43[v42] );
              v44 = 2 * (v42 + 1);
            }
            else
            {
              v21 += 8;
              v45 = -1LL;
              v43 = (_WORD *)*((_QWORD *)v21 - 1);
              do
                ++v45;
              while ( *((_BYTE *)v43 + v45) );
              v44 = v45 + 1;
            }
            if ( v10 >= (unsigned __int16)(v44 + 2)
              || (v46 = NtfsRepairLogGrowBuffer(
                          a1,
                          (unsigned __int16)(v44 + 2),
                          (unsigned int)&v53,
                          (unsigned int)v51,
                          (__int64)v52),
                  v9 = v53,
                  v10 = v51[0],
                  v46) )
            {
              *(_WORD *)v9 = v44;
              v10 -= v44 + 2;
              v47 = v9 + 2;
              v51[0] = v10;
              memmove(v47, v43, v44);
              v9 = &v47[v44];
              v53 = v9;
            }
            v20 = v58;
            ++v54;
            break;
          case 'X':
            goto LABEL_38;
          case 'Z':
            goto LABEL_60;
          case 'c':
LABEL_44:
            if ( ((v22 - 67) & 0xFFDF) == 0 )
            {
              v25 = *((_WORD *)v20 - 1);
              if ( v25 == 119 || v25 == 108 )
              {
LABEL_47:
                if ( v10 >= 4u )
                  goto LABEL_50;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        4,
                                        (unsigned int)&v53,
                                        (unsigned int)v51,
                                        (__int64)v52) )
                {
                  v9 = v53;
                  v10 = v51[0];
LABEL_50:
                  *(_WORD *)v9 = 2;
                  v21 += 8;
                  v26 = v9 + 2;
                  v10 -= 4;
                  *v26 = *((_WORD *)v21 - 4);
                  v9 = (char *)(v26 + 1);
                  goto LABEL_95;
                }
                goto LABEL_104;
              }
            }
            if ( v10 >= 3u )
              goto LABEL_54;
            if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 3, (unsigned int)&v53, (unsigned int)v51, (__int64)v52) )
            {
              v9 = v53;
              v10 = v51[0];
LABEL_54:
              *(_WORD *)v9 = 1;
              v21 += 8;
              v27 = v9 + 2;
              v10 -= 3;
              *v27 = *(v21 - 8);
              v9 = v27 + 1;
              goto LABEL_95;
            }
LABEL_104:
            v9 = v53;
            v10 = v51[0];
LABEL_96:
            ++v54;
            break;
          case 'd':
            goto LABEL_38;
        }
      }
    }
    v20 -= 2;
LABEL_99:
    v20 += 2;
  }
  while ( !v52[0] );
  if ( v52[0] )
  {
LABEL_105:
    if ( v57 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v50 = (_WORD *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
      *v50++ = a2;
      *v50 = 0;
      LOWORD(v50) = (_WORD)v50 + 2 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = (_WORD)v50;
    }
    return 0;
  }
  if ( v56 )
    *(_WORD *)(v55 + *(_QWORD *)(a1 + 56)) = v54;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v9 - *(_WORD *)(a1 + 56);
  return result;
}
