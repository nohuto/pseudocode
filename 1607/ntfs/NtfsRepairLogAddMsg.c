/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C01BDC38
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C00426DC (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C01BBA9C (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C01BBCCC (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01BBEF4 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BBFEC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01BC760 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01BCA48 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01BCC64 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01BCDB0 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C01BE5FC (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C01BF37C (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01BF518 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01BF658 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01BF7C4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01BF8EC (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01BFB24 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01C03C4 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01C094C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C1924 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01C2B8C (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01C3158 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01BF0F8 (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, __int16 a2, _WORD *a3, ...)
{
  __int16 v4; // r12
  __int64 v5; // rax
  int v6; // ebx
  unsigned __int16 v7; // bx
  char *PoolWithTag; // rax
  char *v9; // rdi
  char result; // al
  unsigned __int16 v11; // si
  bool v12; // zf
  unsigned __int16 v13; // ax
  __int64 v14; // rbx
  unsigned __int16 v15; // r15
  __int16 v16; // bx
  char v17; // al
  char *v18; // rdi
  int v19; // eax
  const void **v20; // rbx
  char *v21; // r15
  unsigned __int16 v22; // dx
  __int16 v23; // cx
  _QWORD *v24; // rdi
  __int16 v25; // ax
  _WORD *v26; // rdi
  _BYTE *v27; // rdi
  __int16 v28; // ax
  const void **v29; // r12
  size_t v30; // r15
  char *v31; // rdi
  char *v32; // rdi
  unsigned __int16 v33; // r15
  unsigned __int16 v34; // bx
  char *v35; // rdi
  unsigned __int16 *v36; // r12
  size_t v37; // r15
  const void *v38; // rdx
  char *v39; // rdi
  char *v40; // rdi
  unsigned __int16 v41; // r15
  unsigned __int16 v42; // bx
  const void *v43; // rdx
  char *v44; // rdi
  __int16 v45; // ax
  _WORD *v46; // r12
  __int64 v47; // rax
  unsigned __int16 v48; // r15
  char *v49; // rdi
  size_t v50; // rbx
  _DWORD *v51; // rdi
  _WORD *v52; // rax
  _WORD v53[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v54[4]; // [rsp+34h] [rbp-44h] BYREF
  char *v55; // [rsp+38h] [rbp-40h] BYREF
  char v56; // [rsp+40h] [rbp-38h]
  __int16 v57; // [rsp+42h] [rbp-36h]
  const void **v58; // [rsp+48h] [rbp-30h]
  unsigned int v59; // [rsp+50h] [rbp-28h]
  char *v60; // [rsp+58h] [rbp-20h]
  unsigned __int16 v61; // [rsp+60h] [rbp-18h]
  char *v62; // [rsp+68h] [rbp-10h]
  _WORD *Src; // [rsp+D0h] [rbp+58h]
  va_list va; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v57 = 0;
  v4 = 0;
  v62 = 0LL;
  v54[0] = 0;
  if ( !a1 )
    return 0;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 )
  {
    v9 = (char *)(v5 + *(unsigned __int16 *)(a1 + 54));
    v55 = v9;
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v6 + 4096) >= 0xFFFF )
      v7 = -1;
    else
      v7 = v6 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x4846744Eu);
    v55 = PoolWithTag;
    v9 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_7;
    memset(PoolWithTag, 0, v7);
    a3 = Src;
    *(_WORD *)(a1 + 54) = 0;
    *(_QWORD *)(a1 + 56) = v9;
    *(_WORD *)(a1 + 48) = v7;
  }
  v11 = *(_WORD *)(a1 + 48) - *(_WORD *)(a1 + 54);
  v12 = *a3 == 33;
  v53[0] = v11;
  if ( !v12 )
  {
    v13 = *(_WORD *)(a1 + 50);
    if ( v13 )
    {
      if ( v11 <= v13 )
      {
        v11 = 0;
        v53[0] = 0;
      }
      else
      {
        v11 -= v13;
        v53[0] = v11;
      }
    }
  }
  v61 = v11;
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  v15 = 4;
  if ( (_WORD)v14 )
  {
    v16 = 2 * v14;
    v56 = 1;
    v15 = v16 + 6;
    LOWORD(v14) = v16 + 2;
  }
  else
  {
    v56 = 0;
  }
  if ( v11 < v15 )
  {
    v17 = NtfsRepairLogGrowBuffer(a1, v15, (unsigned int)&v55, (unsigned int)v53, (__int64)v54);
    v9 = v55;
    v11 = v53[0];
    if ( !v17 )
      goto LABEL_25;
  }
  v11 -= v15;
  *(_WORD *)v9 = a2;
  v18 = v9 + 2;
  v53[0] = v11;
  v62 = v18;
  memmove(v18, Src, (unsigned __int16)v14);
  v9 = &v18[(unsigned __int16)v14];
  v55 = v9;
  if ( v56 )
  {
    v19 = (_DWORD)v9 - *(_DWORD *)(a1 + 56);
    v9 += 2;
    v55 = v9;
  }
  else
  {
LABEL_25:
    v19 = v59;
  }
  va_copy((va_list)v20, va);
  v21 = (char *)Src;
  v59 = v19;
  if ( v54[0] )
    goto LABEL_146;
  do
  {
    if ( !*(_WORD *)v21 )
      break;
    if ( *(_WORD *)v21 != 37 )
      goto LABEL_140;
    while ( 1 )
    {
      v21 += 2;
      v60 = v21;
      if ( v54[0] )
        break;
      v22 = *(_WORD *)v21;
      if ( !*(_WORD *)v21 || v22 == 37 )
        break;
      if ( v22 > 0x69u )
      {
        switch ( v22 )
        {
          case 'o':
            goto LABEL_40;
          case 's':
LABEL_93:
            if ( ((v22 - 83) & 0xFFDF) == 0 && ((v45 = *((_WORD *)v21 - 1), v45 == 119) || v45 == 108) )
            {
              v58 = ++v20;
              v46 = *(v20 - 1);
              if ( EvaluateCurrentState((_DWORD **)&g_Feature_3438691640_63791981_FeatureDescriptorDetails) )
              {
                v47 = -1LL;
                do
                  ++v47;
                while ( v46[v47] );
                v48 = 2 * v47 + 2;
                if ( (unsigned __int64)(unsigned int)(2 * v47 + 2) + 2 > 0xFFFF )
                {
                  v54[0] = 1;
                  goto LABEL_125;
                }
                if ( v11 < (unsigned __int16)(2 * v47 + 4) )
                {
                  if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                          a1,
                                          (unsigned __int16)(2 * v47 + 4),
                                          (unsigned int)&v55,
                                          (unsigned int)v53,
                                          (__int64)v54) )
                  {
                    v9 = v55;
                    v11 = v53[0];
                    goto LABEL_104;
                  }
LABEL_127:
                  v9 = v55;
                  v11 = v53[0];
LABEL_124:
                  v20 = v58;
LABEL_125:
                  v21 = v60;
LABEL_126:
                  v4 = v57;
                  goto LABEL_137;
                }
LABEL_104:
                v11 -= v48 + 2;
                *(_WORD *)v9 = v48;
                v49 = v9 + 2;
                v50 = v48;
LABEL_123:
                v53[0] = v11;
                memmove(v49, v46, v50);
                v9 = &v49[v50];
                v55 = v9;
                goto LABEL_124;
              }
              v50 = -1LL;
              do
                ++v50;
              while ( v46[v50] );
              LOWORD(v50) = 2 * (v50 + 1);
LABEL_118:
              if ( v11 < (unsigned __int16)(v50 + 2) )
              {
                if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                         a1,
                                         (unsigned __int16)(v50 + 2),
                                         (unsigned int)&v55,
                                         (unsigned int)v53,
                                         (__int64)v54) )
                  goto LABEL_127;
                v9 = v55;
                v11 = v53[0];
              }
              v11 -= v50 + 2;
              *(_WORD *)v9 = v50;
              v49 = v9 + 2;
            }
            else
            {
              v58 = v20 + 1;
              v46 = *v20;
              v50 = -1LL;
              if ( !EvaluateCurrentState((_DWORD **)&g_Feature_3438691640_63791981_FeatureDescriptorDetails) )
              {
                do
                  ++v50;
                while ( *((_BYTE *)v46 + v50) );
                LOWORD(v50) = v50 + 1;
                goto LABEL_118;
              }
              do
                ++v50;
              while ( *((_BYTE *)v46 + v50) );
              LODWORD(v50) = v50 + 1;
              if ( (unsigned __int64)(unsigned int)v50 + 2 > 0xFFFF )
              {
                v20 = v58;
                v54[0] = 1;
                goto LABEL_126;
              }
              if ( v11 < (unsigned __int16)(v50 + 2) )
              {
                if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                         a1,
                                         (unsigned __int16)(v50 + 2),
                                         (unsigned int)&v55,
                                         (unsigned int)v53,
                                         (__int64)v54) )
                  goto LABEL_127;
                v9 = v55;
                v11 = v53[0];
              }
              v11 -= v50 + 2;
              *(_WORD *)v9 = v50;
              v49 = v9 + 2;
            }
            v50 = (unsigned __int16)v50;
            goto LABEL_123;
          case 'u':
          case 'x':
LABEL_40:
            v23 = *((_WORD *)v21 - 1);
            if ( v23 == 104 )
              goto LABEL_49;
            if ( v23 == 73
              || (__int64)((v21 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v23 == 52
              && *((_WORD *)v21 - 2) == 54
              && *((_WORD *)v21 - 3) == 73 )
            {
              if ( v11 >= 0xAu )
                goto LABEL_45;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 10, (unsigned int)&v55, (unsigned int)v53, (__int64)v54) )
              {
                v9 = v55;
                v11 = v53[0];
LABEL_45:
                *(_WORD *)v9 = 8;
                ++v20;
                v24 = v9 + 2;
                v11 -= 10;
                *v24 = *(v20 - 1);
                v9 = (char *)(v24 + 1);
                goto LABEL_136;
              }
            }
            else
            {
              if ( v11 >= 6u )
                goto LABEL_135;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 6, (unsigned int)&v55, (unsigned int)v53, (__int64)v54) )
              {
                v9 = v55;
                v11 = v53[0];
LABEL_135:
                ++v20;
                *(_WORD *)v9 = 4;
                v51 = v9 + 2;
                v11 -= 6;
                *v51 = *((_DWORD *)v20 - 2);
                v9 = (char *)(v51 + 1);
LABEL_136:
                v55 = v9;
                v53[0] = v11;
                goto LABEL_137;
              }
            }
            goto LABEL_145;
          case 'z':
LABEL_62:
            if ( ((v22 - 90) & 0xFFDF) == 0 && ((v28 = *((_WORD *)v21 - 1), v28 == 119) || v28 == 108) )
            {
              v58 = ++v20;
              v62[(_DWORD)v21 - (_DWORD)Src] = 115;
              v29 = (const void **)*(v20 - 1);
              if ( EvaluateCurrentState((_DWORD **)&g_Feature_3438691640_63791981_FeatureDescriptorDetails) )
              {
                v30 = *(unsigned __int16 *)v29;
                if ( v30 + 4 > 0xFFFF )
                {
                  v54[0] = 1;
LABEL_91:
                  v4 = v57;
                  v21 = v60;
                  goto LABEL_137;
                }
                if ( v11 < (unsigned __int16)(v30 + 4) )
                {
                  if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                          a1,
                                          (unsigned __int16)(v30 + 4),
                                          (unsigned int)&v55,
                                          (unsigned int)v53,
                                          (__int64)v54) )
                  {
                    v9 = v55;
                    v11 = v53[0];
                    goto LABEL_71;
                  }
LABEL_92:
                  v9 = v55;
                  v11 = v53[0];
LABEL_90:
                  v20 = v58;
                  goto LABEL_91;
                }
LABEL_71:
                v11 -= v30 + 4;
                v53[0] = v11;
                *(_WORD *)v9 = v30 + 2;
                v31 = v9 + 2;
                memmove(v31, v29[1], v30);
                v32 = &v31[v30];
              }
              else
              {
                v33 = *(_WORD *)v29;
                v34 = *(_WORD *)v29 + 4;
                if ( v11 < v34 )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           (unsigned __int16)(v33 + 4),
                                           (unsigned int)&v55,
                                           (unsigned int)v53,
                                           (__int64)v54) )
                    goto LABEL_92;
                  v9 = v55;
                  v11 = v53[0];
                }
                v11 -= v34;
                v53[0] = v11;
                *(_WORD *)v9 = v33 + 2;
                v35 = v9 + 2;
                memmove(v35, v29[1], v33);
                v32 = &v35[v33];
              }
              *(_WORD *)v32 = 0;
              v9 = v32 + 2;
            }
            else
            {
              v58 = ++v20;
              v36 = (unsigned __int16 *)*(v20 - 1);
              if ( EvaluateCurrentState((_DWORD **)&g_Feature_3438691640_63791981_FeatureDescriptorDetails) )
              {
                v37 = *v36;
                if ( v37 + 3 > 0xFFFF )
                {
                  v54[0] = 1;
                  goto LABEL_91;
                }
                if ( v11 < (unsigned __int16)(v37 + 3) )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           (unsigned __int16)(v37 + 3),
                                           (unsigned int)&v55,
                                           (unsigned int)v53,
                                           (__int64)v54) )
                    goto LABEL_92;
                  v9 = v55;
                  v11 = v53[0];
                }
                v11 -= v37 + 3;
                *(_WORD *)v9 = v37 + 1;
                v38 = (const void *)*((_QWORD *)v36 + 1);
                v39 = v9 + 2;
                v53[0] = v11;
                memmove(v39, v38, v37);
                v40 = &v39[v37];
              }
              else
              {
                v41 = *v36;
                v42 = *v36 + 3;
                if ( v11 < v42 )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           (unsigned __int16)(v41 + 3),
                                           (unsigned int)&v55,
                                           (unsigned int)v53,
                                           (__int64)v54) )
                    goto LABEL_92;
                  v9 = v55;
                  v11 = v53[0];
                }
                v11 -= v42;
                *(_WORD *)v9 = v41 + 1;
                v43 = (const void *)*((_QWORD *)v36 + 1);
                v44 = v9 + 2;
                v53[0] = v11;
                memmove(v44, v43, v41);
                v40 = &v44[v41];
              }
              *(_QWORD *)v40 = 0LL;
              v9 = v40 + 8;
            }
            v55 = v9;
            goto LABEL_90;
        }
      }
      else
      {
        switch ( v22 )
        {
          case 'i':
            goto LABEL_40;
          case 'C':
            goto LABEL_48;
          case 'S':
            goto LABEL_93;
          case 'X':
            goto LABEL_40;
          case 'Z':
            goto LABEL_62;
          case 'c':
LABEL_48:
            if ( ((v22 - 67) & 0xFFDF) == 0 )
            {
              v25 = *((_WORD *)v21 - 1);
              if ( v25 == 119 || v25 == 108 )
              {
LABEL_49:
                if ( v11 >= 4u )
                  goto LABEL_52;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        4,
                                        (unsigned int)&v55,
                                        (unsigned int)v53,
                                        (__int64)v54) )
                {
                  v9 = v55;
                  v11 = v53[0];
LABEL_52:
                  *(_WORD *)v9 = 2;
                  ++v20;
                  v26 = v9 + 2;
                  v11 -= 4;
                  *v26 = *((_WORD *)v20 - 4);
                  v9 = (char *)(v26 + 1);
                  goto LABEL_136;
                }
                goto LABEL_145;
              }
            }
            if ( v11 >= 3u )
              goto LABEL_56;
            if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 3, (unsigned int)&v55, (unsigned int)v53, (__int64)v54) )
            {
              v9 = v55;
              v11 = v53[0];
LABEL_56:
              *(_WORD *)v9 = 1;
              ++v20;
              v27 = v9 + 2;
              v11 -= 3;
              *v27 = *((_BYTE *)v20 - 8);
              v9 = v27 + 1;
              goto LABEL_136;
            }
LABEL_145:
            v9 = v55;
            v11 = v53[0];
LABEL_137:
            v57 = ++v4;
            break;
          case 'd':
            goto LABEL_40;
        }
      }
    }
    v21 -= 2;
LABEL_140:
    v21 += 2;
  }
  while ( !v54[0] );
  if ( v54[0] )
  {
LABEL_146:
    if ( v61 >= 4u )
    {
      v52 = (_WORD *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
      *v52++ = a2;
      *v52 = 0;
      LOWORD(v52) = (_WORD)v52 + 2 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = (_WORD)v52;
      return 0;
    }
LABEL_7:
    ++*(_DWORD *)(a1 + 64);
    return 0;
  }
  if ( v56 )
    *(_WORD *)(v59 + *(_QWORD *)(a1 + 56)) = v4;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v9 - *(_WORD *)(a1 + 56);
  return result;
}
