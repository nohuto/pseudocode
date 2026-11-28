/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     NtfsCheckInstanceNumber @ 0x1C0043BB0 (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1C0045814 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x1C0045DA4 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C0046064 (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C00467B4 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01CB530 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairAddAttribute @ 0x1C01D8C4C (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C01D8E08 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1C01D8E9C (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01D90D0 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01D9978 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01D9C5C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01D9E7C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01D9FCC (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairLogAddData @ 0x1C01DAD2C (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01DC23C (NtfsRepairRedirect.c)
 *     NtfsRepairSegmentNumber @ 0x1C01DC338 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01DC4DC (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01DC624 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01DC794 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01DD328 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01DFF9C (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01E00F8 (NtfsVerifyAttributeRecord.c)
 */

char __fastcall NtfsVerifyAndFixFileRecord(_QWORD *a1, __int64 a2, LARGE_INTEGER *a3, __int64 a4, __int64 a5, int *a6)
{
  __int64 *v6; // r12
  __int64 v7; // rsi
  __int64 v9; // rbx
  int v10; // r11d
  unsigned __int16 v13; // dx
  __int64 HighPart; // r9
  __int16 v15; // cx
  __int16 v16; // cx
  __int64 v17; // r9
  unsigned __int64 v18; // r9
  __int64 QuadPart_high; // rcx
  unsigned __int64 v20; // r8
  unsigned __int16 LowPart_high; // cx
  LONG v22; // eax
  unsigned __int64 v23; // rdi
  unsigned int *v24; // rbx
  __int64 v25; // rcx
  char *v26; // r8
  char v27; // al
  __int64 v28; // r8
  unsigned __int16 v29; // dx
  __int64 v30; // rdx
  DWORD LowPart; // ecx
  int v32; // edi
  __int64 v33; // rax
  unsigned __int8 *v34; // rdi
  unsigned __int8 *v35; // rbx
  int v36; // r8d
  char v37; // dl
  char *v38; // r9
  char v39; // cl
  char v40; // r10
  char v41; // r11
  unsigned int v42; // eax
  unsigned int *v43; // r9
  __int64 v44; // r8
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  char v51; // cl
  __int16 v52; // ax
  char v53; // r8
  unsigned __int8 *v54; // rax
  char v55; // cl
  unsigned __int8 v56; // dl
  unsigned __int8 *v57; // r9
  unsigned __int8 v58; // cl
  int v59; // eax
  bool v60; // zf
  char v61; // cl
  unsigned __int8 v62; // cl
  int v63; // eax
  char v64; // dl
  unsigned int v65; // ecx
  int v66; // esi
  int v67; // esi
  __int64 v68; // rsi
  __int16 v69; // ax
  unsigned int v70; // esi
  unsigned int v71; // eax
  __int64 v72; // rsi
  char v73; // al
  __int64 v74; // r8
  __int64 v75; // rdx
  PVOID *v76; // rdi
  __int64 v77; // rbx
  __int64 v79; // [rsp+20h] [rbp-E0h]
  int v80; // [rsp+20h] [rbp-E0h]
  __int64 v81; // [rsp+20h] [rbp-E0h]
  __int64 v82; // [rsp+20h] [rbp-E0h]
  int v83; // [rsp+20h] [rbp-E0h]
  __int64 v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+28h] [rbp-D8h]
  __int64 v86; // [rsp+28h] [rbp-D8h]
  __int64 v87; // [rsp+28h] [rbp-D8h]
  __int64 v88; // [rsp+30h] [rbp-D0h]
  char v89; // [rsp+70h] [rbp-90h]
  char v90; // [rsp+70h] [rbp-90h]
  bool v91; // [rsp+71h] [rbp-8Fh]
  char v92; // [rsp+71h] [rbp-8Fh]
  char v93; // [rsp+71h] [rbp-8Fh]
  char v94; // [rsp+72h] [rbp-8Eh]
  char v95; // [rsp+73h] [rbp-8Dh]
  char v96; // [rsp+74h] [rbp-8Ch]
  char v97; // [rsp+74h] [rbp-8Ch]
  char v98; // [rsp+75h] [rbp-8Bh]
  char v99; // [rsp+76h] [rbp-8Ah]
  char v100; // [rsp+77h] [rbp-89h]
  char v101; // [rsp+78h] [rbp-88h]
  char v102; // [rsp+79h] [rbp-87h]
  unsigned int v105; // [rsp+90h] [rbp-70h]
  unsigned __int8 v106; // [rsp+A0h] [rbp-60h]
  int v107; // [rsp+A4h] [rbp-5Ch]
  char v108; // [rsp+A8h] [rbp-58h]
  __int64 v109; // [rsp+B0h] [rbp-50h]
  unsigned __int8 *v110; // [rsp+B0h] [rbp-50h]
  char v111; // [rsp+B8h] [rbp-48h]
  char v112; // [rsp+BCh] [rbp-44h]
  char *v113; // [rsp+C0h] [rbp-40h]
  __int64 v114; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int8 *v115; // [rsp+D0h] [rbp-30h]
  unsigned __int8 *v116; // [rsp+D8h] [rbp-28h]
  __int64 v117; // [rsp+E0h] [rbp-20h]
  char v118[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v119; // [rsp+242h] [rbp+142h]

  v6 = (__int64 *)(a2 + 8);
  v7 = a1[8];
  v9 = *(_QWORD *)(a2 + 8);
  v10 = 0;
  v96 = 1;
  v117 = v7;
  v114 = v9;
  v119 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27148, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_196:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    NtfsRepairLogAddMsg((__int64)a6, 26000, L"%I64x", *v6);
    v75 = a2;
    goto LABEL_197;
  }
  v13 = WORD2(a3->QuadPart);
  if ( v13 < 0x2Au )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    v85 = *v6;
    v80 = 42;
LABEL_5:
    HighPart = WORD2(a3->QuadPart);
    v15 = 27149;
LABEL_6:
    NtfsRepairLogAddMsg((__int64)a6, v15, L"%x%x%I64x", HighPart, v80, v85);
    goto LABEL_196;
  }
  if ( (v13 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v16 = 27151;
    v17 = WORD2(a3->QuadPart);
LABEL_195:
    NtfsRepairLogAddMsg((__int64)a6, v16, L"%x%I64x", v17, *v6);
    goto LABEL_196;
  }
  v18 = *(unsigned int *)(v7 + 352);
  QuadPart_high = HIWORD(a3->QuadPart);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(v7 + 352) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27152, L"%x%x%I64x", HIWORD(a3->QuadPart), (*(_DWORD *)(v7 + 352) >> 9) + 1, *v6);
    goto LABEL_196;
  }
  v20 = WORD2(a3[2].QuadPart);
  if ( (unsigned __int64)v13 + 2 * QuadPart_high > v20 || v20 + 4 > v18 || v20 != ((v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v16 = 27153;
    v17 = WORD2(a3[2].QuadPart);
    goto LABEL_195;
  }
  if ( a3[3].HighPart != (_DWORD)v18 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    v15 = 27154;
    HighPart = (unsigned int)a3[3].HighPart;
    v85 = *v6;
    v80 = *(_DWORD *)(v7 + 352);
    goto LABEL_6;
  }
  v91 = v13 == 42;
  if ( v13 != 42 )
  {
    v91 = 0;
    if ( v13 < 0x30u )
    {
      *((_QWORD *)a6 + 10) |= 4uLL;
      v85 = *v6;
      v80 = 48;
      goto LABEL_5;
    }
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v114) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, 1, (__int64)a6);
    v10 = 0;
  }
  if ( !WORD2(v114) && (unsigned int)(v9 - 1) <= 0xE && (_DWORD)v9 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, v9, (__int64)a6);
    v10 = 0;
  }
  if ( !v91 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != WORD2(v114) || a3[5].HighPart != (_DWORD)v9 )
    {
      v22 = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      HIDWORD(v109) = LowPart_high;
      LODWORD(v109) = v22;
      NtfsRepairLogAddMsg((__int64)a6, 27280, L"%I64x%I64x", v109, *v6);
      NtfsRepairSegmentNumber((__int64)a1, a2, (__int64)a3, a4, (__int64)&v114, a5, (__int64)a6);
      v10 = 0;
    }
  }
  v23 = (unsigned __int64)a3 + *(unsigned int *)(v7 + 352);
  v24 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  while ( 1 )
  {
    if ( (unsigned __int64)(v24 + 2) > v23 )
    {
      *((_QWORD *)a6 + 10) |= 0x400uLL;
      a6[4] = (_DWORD)v24 - (_DWORD)a3;
      LODWORD(v88) = *((unsigned __int16 *)v24 + 7);
      LODWORD(v84) = *v24;
      LODWORD(v79) = *(_DWORD *)(v7 + 352) - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27158, L"%I64x%x%x%x%I64x", (char *)v24 - (char *)a3, v79, v84, v88, *v6);
      goto LABEL_177;
    }
    if ( *v24 == -1 )
    {
      LowPart = a3[3].LowPart;
      v32 = v23 - (_DWORD)v24 - 8;
      if ( LowPart + v32 == *(_DWORD *)(v7 + 352) )
      {
        a6[4] = LowPart;
      }
      else
      {
        a6[3] |= 0x1F00u;
        *((_QWORD *)a6 + 10) |= 0x4000uLL;
        LODWORD(v84) = *(_DWORD *)(v7 + 352);
        LODWORD(v79) = v32;
        NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v79, v84, *v6);
        NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(v7 + 352) - v32, a5, (__int64)a6);
      }
      goto LABEL_67;
    }
    v25 = v24[1];
    v92 = v10;
    if ( !(_DWORD)v25 )
      break;
    if ( v25 != ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v84) = *((unsigned __int16 *)v24 + 7);
      LODWORD(v79) = *v24;
      NtfsRepairLogAddMsg((__int64)a6, 27160, L"%x%x%x%I64x", v24[1], v79, v84, *v6);
      goto LABEL_62;
    }
    v26 = (char *)v24 + v25 + 4;
    if ( (unsigned __int64)v26 > v23 || (unsigned int)v25 > *(_DWORD *)(v7 + 352) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v88) = *((unsigned __int16 *)v24 + 7);
      LODWORD(v84) = *v24;
      LODWORD(v79) = v23 - (_DWORD)v24 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27161, L"%x%x%x%x%I64x", v24[1], v79, v84, v88, *v6);
      LOBYTE(v10) = 0;
      v27 = 1;
    }
    else if ( (v96 == (_BYTE)v10 || (unsigned __int64)a3 + a3[3].LowPart <= v23) && v26 <= (char *)a3 + a3[3].LowPart )
    {
      v27 = v10;
    }
    else
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v84) = *(_DWORD *)(v7 + 352);
      LODWORD(v79) = v10;
      NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v79, v84, *v6);
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(v7 + 352), a5, (__int64)a6);
      v27 = v92;
      LOBYTE(v10) = 0;
    }
    v96 = v10;
    if ( v27 )
      goto LABEL_62;
    if ( *v24 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C007E7A0, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5499;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)a1, a5, (__int64 *)a6, 0);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v24, a6) )
    {
      v29 = *((_WORD *)v24 + 7);
      if ( v29 >= LOWORD(a3[5].LowPart) )
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v84) = LOWORD(a3[5].LowPart);
        LODWORD(v79) = *((unsigned __int16 *)v24 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27156, L"%x%x%x%I64x", *v24, v79, v84, *v6);
        if ( *(_QWORD *)(a4 + 48) )
          v30 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v30 = *(unsigned int *)v6;
        a3[1] = NtfsWriteLog(
                  (__int64)a1,
                  *(_QWORD *)(v7 + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (__int64 *)a3,
                  a3[3].LowPart,
                  v30 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                  0,
                  0,
                  *(_DWORD *)(v7 + 352));
        goto LABEL_53;
      }
      if ( !NtfsCheckInstanceNumber((__int64)v118, v29) )
      {
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v79) = *((unsigned __int16 *)v24 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27155, L"%x%x%I64x", *v24);
        goto LABEL_53;
      }
      if ( *v24 == 48 && *((_BYTE *)v24 + 9) == (_BYTE)v10 )
        ++a6[5];
      v24 = (unsigned int *)((char *)v24 + v24[1]);
    }
    else
    {
LABEL_53:
      a6[3] |= 0x1F00u;
      NtfsRepairDeleteAttribute((__int64)a1, a2, v28, (PVOID *)a4, v79, v24, a5, (__int64)a6);
      v10 = 0;
    }
  }
  *((_QWORD *)a6 + 10) |= 0x800uLL;
  LODWORD(v79) = *((unsigned __int16 *)v24 + 7);
  NtfsRepairLogAddMsg((__int64)a6, 27159, L"%x%x%I64x", *v24, v79, *v6);
LABEL_62:
  *v24 = -1;
  a6[3] |= 0x1F00u;
  NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, (_DWORD)v24 - v23 + *(_DWORD *)(v7 + 352) + 8, a5, (__int64)a6);
LABEL_67:
  LOBYTE(v33) = NtfsSortFileRecord((__int64)a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
  if ( !(_BYTE)v33 )
    return v33;
  v34 = v115;
  v35 = v115;
  while ( 2 )
  {
    LOBYTE(v33) = NtfsSortFileNames((__int64)a1, a2, (__int64)a3, a4, a5, (__int64)a6);
    v36 = 0;
    if ( !(_BYTE)v33 )
      return v33;
    v37 = 0;
    v38 = (char *)a3 + WORD2(a3[2].QuadPart);
    v94 = 0;
    v39 = 0;
    v113 = v38;
    v40 = 0;
    v95 = 0;
    v102 = 0;
    v41 = 0;
    v42 = *(_DWORD *)v38;
    v101 = 0;
    v116 = 0LL;
    v110 = 0LL;
    v93 = 0;
    v108 = 0;
    v97 = 0;
    v89 = 0;
    v98 = 0;
    v111 = 0;
    v112 = 0;
    v99 = 0;
    v100 = 0;
    v107 = 0;
    if ( v42 != -1 )
    {
      while ( !v39 && v38[8] && *((_QWORD *)v38 + 2) )
      {
        NtfsUpdateGlobalRepairFlags((unsigned int *)v38, (__int64)a6);
        *((_QWORD *)a6 + 10) |= 0x8000uLL;
        v82 = *((_QWORD *)v43 + 2);
        NtfsRepairLogAddMsg((__int64)a6, 27032, L"%x%I64x%x%I64x", *v43);
        NtfsRepairDeleteAttribute((__int64)a1, a2, v44, (PVOID *)a4, v82, v113, a5, (__int64)a6);
        v38 = v113;
        v36 = v107;
LABEL_132:
        v42 = *(_DWORD *)v38;
        v39 = v89;
        v40 = v111;
        if ( *(_DWORD *)v38 == -1 )
        {
          v37 = v97;
          v41 = v98;
          goto LABEL_134;
        }
      }
      v45 = v42 - 16;
      if ( v45 )
      {
        v46 = v45 - 16;
        if ( v46 )
        {
          v47 = v46 - 16;
          if ( v47 )
          {
            v48 = v47 - 16;
            if ( v48 )
            {
              v49 = v48 - 64;
              if ( v49 )
              {
                v50 = v49 - 16;
                if ( v50 )
                {
                  if ( v50 == 48 )
                  {
                    a6[3] &= ~0x400u;
                    v100 = 1;
                  }
                }
                else if ( 2LL * (unsigned __int8)v38[9] == 8
                       && *(_QWORD *)&v38[*((unsigned __int16 *)v38 + 5)] == *(_QWORD *)L"$I30" )
                {
                  v98 = 1;
                }
              }
              else
              {
                if ( !v38[9] )
                  v40 = 1;
                v51 = v112;
                v52 = *((_WORD *)v38 + 6);
                v111 = v40;
                if ( v52 < 0 )
                  v51 = 1;
                v112 = v51;
                if ( v38[8] && (v52 & 0x4000) != 0 )
                  v99 = 1;
              }
            }
            else
            {
              a6[3] &= ~0x800u;
            }
            goto LABEL_131;
          }
          v53 = v95;
          v54 = (unsigned __int8 *)&v38[*((unsigned __int16 *)v38 + 10)];
          v55 = v94;
          v115 = v54;
          v56 = v54[65];
          v106 = v56;
          if ( (v56 & 1) != 0 )
          {
            if ( v95 )
            {
              v101 = 1;
              goto LABEL_97;
            }
            v34 = *(unsigned __int8 **)v54;
            v53 = 1;
            v95 = 1;
            v57 = v54;
            v110 = v54;
            if ( v94 && v116 != v54 )
            {
              if ( *(unsigned __int8 **)v116 != v34 )
              {
                v93 = 1;
                goto LABEL_102;
              }
              v58 = v116[64];
              if ( v54[64] == v58 )
              {
                v59 = memcmp(v54 + 66, v116 + 66, v58);
                v56 = v106;
                v60 = v59 == 0;
                v54 = v115;
                v61 = v108;
                v57 = v115;
                if ( v60 )
                  v61 = 1;
                v108 = v61;
                v55 = v94;
LABEL_102:
                v53 = 1;
              }
              else
              {
                v55 = v94;
              }
            }
          }
          else
          {
LABEL_97:
            v57 = v110;
          }
          if ( (v56 & 2) != 0 )
          {
            if ( v55 )
            {
              v102 = 1;
            }
            else
            {
              v35 = *(unsigned __int8 **)v54;
              v94 = 1;
              v116 = v54;
              if ( v53 && v54 != v57 )
              {
                if ( v35 == *(unsigned __int8 **)v57 )
                {
                  v62 = v54[64];
                  if ( v57[64] == v62 )
                  {
                    v63 = memcmp(v57 + 66, v54 + 66, 2LL * v62);
                    v64 = v108;
                    if ( !v63 )
                      v64 = 1;
                    v108 = v64;
                  }
                }
                else
                {
                  v93 = 1;
                }
              }
            }
          }
          NtfsRepairTrackFileName(v115, (__int64)a6);
LABEL_130:
          v36 = v107;
          v38 = v113;
        }
        else
        {
          v89 = 1;
        }
LABEL_131:
        ++v36;
        v38 += *((unsigned int *)v38 + 1);
        v107 = v36;
        v113 = v38;
        goto LABEL_132;
      }
      v97 = 1;
      v65 = *(_DWORD *)&v38[*((unsigned __int16 *)v38 + 10) + 32];
      v105 = v65;
      if ( !WORD2(v114) && (unsigned int)v114 < 0x10 && (v65 & 6) != 6 )
      {
        *((_QWORD *)a6 + 10) |= 0x10000uLL;
        v66 = v65 | 6;
        LODWORD(v81) = v65 | 6;
        NtfsRepairLogAddMsg((__int64)a6, 27041, L"%x%x%I64x", v65, v81, *v6);
        LODWORD(v87) = v66;
        v105 = v66;
        NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, (__int64)v113, a4, v87, a6);
        v38 = v113;
        v36 = v107;
        v7 = v117;
      }
      if ( (*(_DWORD *)(a5 + 16) & 0x800) != 0 && (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) == 0
        || !*(_QWORD *)(v7 + 104)
        || *((_DWORD *)v38 + 4) < 0x48u )
      {
        goto LABEL_131;
      }
      NtfsVerifyAndFixSecurityId((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)v38, a4, (__int64)a6);
      goto LABEL_130;
    }
LABEL_134:
    if ( !a3[4].QuadPart && (!v37 || v36 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v37 != 0) & 0x3FFFE0000LL) + 0x20000;
      NtfsRepairLogAddMsg((__int64)a6, v37 != 0 ? 27297 : 27157, L"%I64x", *v6);
LABEL_177:
      v75 = a2;
LABEL_197:
      NtfsRepairClearInUse((__int64)a1, v75, (__int64)a3, a5, (__int64)a6);
      if ( (*(_DWORD *)(v7 + 4512) & 0x70) != 0 )
        NtfsMarkQuotaCorrupt((__int64)a1, v7);
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
      LOBYTE(v33) = NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
      return v33;
    }
    if ( !v39 )
    {
      if ( v41 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v67 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 27001, L"%I64x", *v6);
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v67 | 2;
        }
      }
      else
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27110, L"%I64x", *v6);
          v68 = a2;
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v68 = a2;
        }
        if ( !v111 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27184, L"%I64x", *v6);
          NtfsRepairAddAttribute((__int64)a1, v68, (__int64)a3, a4, v81, v86, (__int64)a6);
        }
      }
    }
    if ( !v97 )
      goto LABEL_163;
    v69 = v105;
    v70 = v105;
    if ( v112 )
    {
      if ( (v105 & 0x200) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x200000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27168, L"%I64x", *v6);
        v69 = v105;
        v70 = v105 | 0x200;
      }
    }
    else if ( (v105 & 0x200) != 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x400000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27169, L"%I64x", *v6);
      v69 = v105;
      v70 = v105 & 0xFFFFFDFF;
    }
    if ( v99 && (v69 & 0x4000) == 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x800000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27171, L"%I64x", *v6);
      v70 |= 0x4000u;
    }
    v71 = v105;
    if ( v100 )
    {
      if ( (v105 & 0x400) == 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x1000000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27172, L"%I64x", *v6);
        v70 |= 0x400u;
        goto LABEL_160;
      }
    }
    else if ( (v105 & 0x400) != 0 )
    {
      *((_QWORD *)a6 + 10) |= 0x2000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27173, L"%I64x", *v6);
      v70 &= ~0x400u;
LABEL_160:
      v71 = v105;
    }
    if ( v71 == v70 )
    {
LABEL_163:
      v72 = a2;
    }
    else
    {
      LODWORD(v86) = v70;
      v72 = a2;
      NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, (__int64)a3 + WORD2(a3[2].QuadPart), a4, v86, a6);
    }
    v90 = 0;
    v73 = 0;
    if ( v93 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27175, L"%I64x%I64x%I64x", v35, v34, *v6);
      v73 = 1;
      v90 = 1;
    }
    if ( v101 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27174, L"%I64x", *v6);
      v73 = 1;
      v90 = 1;
    }
    if ( v102 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27176, L"%I64x", *v6);
      v73 = 1;
      v90 = 1;
    }
    if ( v94 != v95 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v94 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v94 != 0), L"%I64x", *v6);
      v73 = 1;
      v90 = 1;
    }
    if ( v108 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27180, L"%I64x", *v6);
      if ( v90 )
        goto LABEL_179;
      LOBYTE(v88) = 3;
      NtfsRepairSetFileNameFlags((__int64)a1, v72, a3, (__int64)(v116 - 24), (_QWORD *)a4, a6, v88);
      NtfsRepairDeleteAttribute((__int64)a1, v72, v74, (PVOID *)a4, v83, (_WORD *)v110 - 12, a5, (__int64)a6);
      LOBYTE(v33) = NtfsSortFileRecord((__int64)a1, v72, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
      if ( !(_BYTE)v33 )
        return v33;
      v7 = v117;
      continue;
    }
    break;
  }
  if ( v73 )
  {
LABEL_179:
    v76 = (PVOID *)a4;
    NtfsRepairClearAllFileNameFlags((int)a1, v72, (__int64)a3, a4, (__int64)a6);
    v77 = a5;
    LOBYTE(v33) = NtfsSortFileRecord((__int64)a1, v72, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
    if ( !(_BYTE)v33 )
      return v33;
  }
  else
  {
    v77 = a5;
    v76 = (PVOID *)a4;
  }
  if ( (*(_DWORD *)(v77 + 16) & 0x800) == 0 || (v33 = *(_QWORD *)(v77 + 96), (*(_BYTE *)(v33 + 2) & 2) != 0) )
  {
    LOBYTE(v33) = NtfsVerifyAndFixAllocationsForBadFRS((__int64)a1, (__int64)a3, v77, (__int64)a6);
    if ( !(_BYTE)v33 )
      return v33;
    LOBYTE(v33) = NtfsVerifyAndFixFileNamesInIndices((__int64)a1, v72, (__int64)a3, v76, v77, (__int64)a6);
  }
  if ( (a6[3] & 0x100) != 0 )
  {
    LODWORD(v33) = *(_DWORD *)(v117 + 4512);
    if ( (v33 & 0x70) != 0 )
      LOBYTE(v33) = NtfsMarkQuotaCorrupt((__int64)a1, v117);
  }
  if ( (a6[3] & 0x400) != 0 )
    LOBYTE(v33) = NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
  if ( (a6[3] & 0x800) != 0 )
    LOBYTE(v33) = NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
  return v33;
}
