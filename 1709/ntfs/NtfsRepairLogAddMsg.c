/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C01ECC70
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C0048AC4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C01EAA38 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C01EAC88 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EAEBC (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EAFBC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01EB764 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01EBA48 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01EBC68 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EBDB8 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C01ED3AC (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C01EE160 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01EE304 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01EE44C (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01EE5B8 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01EE6E0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01EE890 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01EF150 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01EF6CC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01EFAD4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F19AC (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01F1F90 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01EDEC0 (NtfsRepairLogGrowBuffer.c)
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
  __int64 v13; // r12
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // r15
  char v16; // al
  char *v17; // rdi
  int v18; // eax
  char *v19; // rbx
  va_list v20; // r13
  unsigned __int16 v21; // dx
  __int16 v22; // cx
  _QWORD *v23; // rdi
  __int16 v24; // ax
  _WORD *v25; // rdi
  _BYTE *v26; // rdi
  __int16 v27; // ax
  unsigned __int16 *v28; // r12
  unsigned __int16 v29; // r15
  unsigned __int16 v30; // bx
  char *v31; // rdi
  const void *v32; // rdx
  char *v33; // rdi
  unsigned __int16 *v34; // r12
  unsigned __int16 v35; // r15
  unsigned __int16 v36; // bx
  char *v37; // rdi
  const void *v38; // rdx
  char *v39; // rdi
  __int16 v40; // ax
  __int64 v41; // rbx
  _WORD *v42; // r12
  unsigned __int16 v43; // bx
  __int64 v44; // rbx
  char v45; // al
  char *v46; // rdi
  _DWORD *v47; // rdi
  char result; // al
  _WORD *v49; // rax
  _WORD v50[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v51[4]; // [rsp+34h] [rbp-44h] BYREF
  char *v52; // [rsp+38h] [rbp-40h] BYREF
  __int16 v53; // [rsp+40h] [rbp-38h]
  unsigned int v54; // [rsp+44h] [rbp-34h]
  unsigned __int16 v55; // [rsp+48h] [rbp-30h]
  char *v56; // [rsp+50h] [rbp-28h]
  char *v57; // [rsp+58h] [rbp-20h]
  __int64 v58; // [rsp+60h] [rbp-18h]
  _WORD *Src; // [rsp+D0h] [rbp+58h]
  va_list va; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v57 = 0LL;
  v53 = 0;
  v51[0] = 0;
  if ( !a1 )
    return 0;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 )
  {
    v9 = (char *)(v5 + *(unsigned __int16 *)(a1 + 54));
    v52 = v9;
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v6 + 4096) >= 0xFFFF )
      v7 = -1;
    else
      v7 = v6 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x4846744Eu);
    v52 = PoolWithTag;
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
  v50[0] = v10;
  if ( !v11 )
  {
    v12 = *(_WORD *)(a1 + 50);
    if ( v12 )
    {
      if ( v10 <= v12 )
      {
        v10 = 0;
        v50[0] = 0;
      }
      else
      {
        v10 -= v12;
        v50[0] = v10;
      }
    }
  }
  v55 = v10;
  v13 = -1LL;
  do
    ++v13;
  while ( a3[v13] );
  v58 = v13;
  v14 = v13;
  v15 = 4;
  if ( (_WORD)v13 )
  {
    v15 = 2 * v13 + 6;
    v14 = 2 * v13 + 2;
  }
  if ( v10 < v15 )
  {
    v16 = NtfsRepairLogGrowBuffer(a1, v15, (unsigned int)&v52, (unsigned int)v50, (__int64)v51);
    v9 = v52;
    v10 = v50[0];
    if ( !v16 )
      goto LABEL_23;
  }
  *(_WORD *)v9 = a2;
  v10 -= v15;
  v17 = v9 + 2;
  v50[0] = v10;
  v57 = v17;
  memmove(v17, Src, v14);
  v9 = &v17[v14];
  v52 = v9;
  if ( (_WORD)v13 )
  {
    v18 = (_DWORD)v9 - *(_DWORD *)(a1 + 56);
    v9 += 2;
    v52 = v9;
  }
  else
  {
LABEL_23:
    v18 = v54;
  }
  v19 = (char *)Src;
  va_copy(v20, va);
  v54 = v18;
  if ( v51[0] )
    goto LABEL_105;
  do
  {
    if ( !*(_WORD *)v19 )
      break;
    if ( *(_WORD *)v19 != 37 )
      goto LABEL_99;
    while ( 1 )
    {
      v19 += 2;
      v56 = v19;
      if ( v51[0] )
        break;
      v21 = *(_WORD *)v19;
      if ( !*(_WORD *)v19 || v21 == 37 )
        break;
      if ( v21 > 0x69u )
      {
        switch ( v21 )
        {
          case 'o':
            goto LABEL_38;
          case 's':
            goto LABEL_74;
          case 'u':
          case 'x':
LABEL_38:
            v22 = *((_WORD *)v19 - 1);
            if ( v22 == 104 )
              goto LABEL_47;
            if ( v22 == 73
              || (__int64)((v19 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v22 == 52
              && *((_WORD *)v19 - 2) == 54
              && *((_WORD *)v19 - 3) == 73 )
            {
              if ( v10 >= 0xAu )
                goto LABEL_43;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 10, (unsigned int)&v52, (unsigned int)v50, (__int64)v51) )
              {
                v9 = v52;
                v10 = v50[0];
LABEL_43:
                *(_WORD *)v9 = 8;
                v20 += 8;
                v23 = v9 + 2;
                v10 -= 10;
                *v23 = *((_QWORD *)v20 - 1);
                v9 = (char *)(v23 + 1);
                goto LABEL_95;
              }
            }
            else
            {
              if ( v10 >= 6u )
                goto LABEL_94;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 6, (unsigned int)&v52, (unsigned int)v50, (__int64)v51) )
              {
                v9 = v52;
                v10 = v50[0];
LABEL_94:
                v20 += 8;
                *(_WORD *)v9 = 4;
                v47 = v9 + 2;
                v10 -= 6;
                *v47 = *((_DWORD *)v20 - 2);
                v9 = (char *)(v47 + 1);
LABEL_95:
                v52 = v9;
                v50[0] = v10;
                goto LABEL_96;
              }
            }
            goto LABEL_104;
          case 'z':
LABEL_60:
            if ( ((v21 - 90) & 0xFFDF) == 0 )
            {
              v27 = *((_WORD *)v19 - 1);
              if ( v27 == 119 || v27 == 108 )
              {
                v20 += 8;
                v57[(_DWORD)v19 - (_DWORD)Src] = 115;
                v28 = (unsigned __int16 *)*((_QWORD *)v20 - 1);
                v29 = *v28;
                v30 = *v28 + 4;
                if ( v10 >= v30 )
                  goto LABEL_66;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        (unsigned __int16)(v29 + 4),
                                        (unsigned int)&v52,
                                        (unsigned int)v50,
                                        (__int64)v51) )
                {
                  v9 = v52;
                  v10 = v50[0];
LABEL_66:
                  v10 -= v30;
                  *(_WORD *)v9 = v29 + 2;
                  v31 = v9 + 2;
                  v32 = (const void *)*((_QWORD *)v28 + 1);
                  v50[0] = v10;
                  memmove(v31, v32, v29);
                  v33 = &v31[v29];
                  *(_WORD *)v33 = 0;
                  v9 = v33 + 2;
LABEL_71:
                  v52 = v9;
LABEL_72:
                  v19 = v56;
                  goto LABEL_96;
                }
LABEL_73:
                v9 = v52;
                v10 = v50[0];
                goto LABEL_72;
              }
            }
            v20 += 8;
            v34 = (unsigned __int16 *)*((_QWORD *)v20 - 1);
            v35 = *v34;
            v36 = *v34 + 3;
            if ( v10 < v36 )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                       a1,
                                       (unsigned __int16)(v35 + 3),
                                       (unsigned int)&v52,
                                       (unsigned int)v50,
                                       (__int64)v51) )
                goto LABEL_73;
              v9 = v52;
              v10 = v50[0];
            }
            v10 -= v36;
            *(_WORD *)v9 = v35 + 1;
            v37 = v9 + 2;
            v38 = (const void *)*((_QWORD *)v34 + 1);
            v50[0] = v10;
            memmove(v37, v38, v35);
            v39 = &v37[v35];
            *(_QWORD *)v39 = 0LL;
            v9 = v39 + 8;
            goto LABEL_71;
        }
      }
      else
      {
        switch ( v21 )
        {
          case 'i':
            goto LABEL_38;
          case 'C':
            goto LABEL_44;
          case 'S':
LABEL_74:
            if ( ((v21 - 83) & 0xFFDF) == 0 && ((v40 = *((_WORD *)v19 - 1), v40 == 119) || v40 == 108) )
            {
              v20 += 8;
              v41 = -1LL;
              v42 = (_WORD *)*((_QWORD *)v20 - 1);
              do
                ++v41;
              while ( v42[v41] );
              v43 = 2 * (v41 + 1);
            }
            else
            {
              v20 += 8;
              v44 = -1LL;
              v42 = (_WORD *)*((_QWORD *)v20 - 1);
              do
                ++v44;
              while ( *((_BYTE *)v42 + v44) );
              v43 = v44 + 1;
            }
            if ( v10 >= (unsigned __int16)(v43 + 2)
              || (v45 = NtfsRepairLogGrowBuffer(
                          a1,
                          (unsigned __int16)(v43 + 2),
                          (unsigned int)&v52,
                          (unsigned int)v50,
                          (__int64)v51),
                  v9 = v52,
                  v10 = v50[0],
                  v45) )
            {
              *(_WORD *)v9 = v43;
              v10 -= v43 + 2;
              v46 = v9 + 2;
              v50[0] = v10;
              memmove(v46, v42, v43);
              v9 = &v46[v43];
              v52 = v9;
            }
            v19 = v56;
            ++v53;
            break;
          case 'X':
            goto LABEL_38;
          case 'Z':
            goto LABEL_60;
          case 'c':
LABEL_44:
            if ( ((v21 - 67) & 0xFFDF) == 0 )
            {
              v24 = *((_WORD *)v19 - 1);
              if ( v24 == 119 || v24 == 108 )
              {
LABEL_47:
                if ( v10 >= 4u )
                  goto LABEL_50;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        4,
                                        (unsigned int)&v52,
                                        (unsigned int)v50,
                                        (__int64)v51) )
                {
                  v9 = v52;
                  v10 = v50[0];
LABEL_50:
                  *(_WORD *)v9 = 2;
                  v20 += 8;
                  v25 = v9 + 2;
                  v10 -= 4;
                  *v25 = *((_WORD *)v20 - 4);
                  v9 = (char *)(v25 + 1);
                  goto LABEL_95;
                }
                goto LABEL_104;
              }
            }
            if ( v10 >= 3u )
              goto LABEL_54;
            if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 3, (unsigned int)&v52, (unsigned int)v50, (__int64)v51) )
            {
              v9 = v52;
              v10 = v50[0];
LABEL_54:
              *(_WORD *)v9 = 1;
              v20 += 8;
              v26 = v9 + 2;
              v10 -= 3;
              *v26 = *(v20 - 8);
              v9 = v26 + 1;
              goto LABEL_95;
            }
LABEL_104:
            v9 = v52;
            v10 = v50[0];
LABEL_96:
            ++v53;
            break;
          case 'd':
            goto LABEL_38;
        }
      }
    }
    v19 -= 2;
LABEL_99:
    v19 += 2;
  }
  while ( !v51[0] );
  if ( v51[0] )
  {
LABEL_105:
    if ( v55 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v49 = (_WORD *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
      *v49++ = a2;
      *v49 = 0;
      LOWORD(v49) = (_WORD)v49 + 2 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = (_WORD)v49;
    }
    return 0;
  }
  if ( (_WORD)v58 )
    *(_WORD *)(v54 + *(_QWORD *)(a1 + 56)) = v53;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v9 - *(_WORD *)(a1 + 56);
  return result;
}
