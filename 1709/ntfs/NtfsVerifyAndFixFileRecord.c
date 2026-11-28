/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1C01F06E8
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     NtfsCheckInstanceNumber @ 0x1C0047580 (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1C00491EC (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x1C004979C (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C0049A5C (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C004A1B0 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DEFE4 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairAddAttribute @ 0x1C01EAA38 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C01EABF4 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1C01EAC88 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EAEBC (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01EB764 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01EBA48 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01EBC68 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EBDB8 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairLogAddData @ 0x1C01ECB28 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 *     NtfsRepairSegmentNumber @ 0x1C01EE160 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01EE304 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01EE44C (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01EE5B8 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01EF150 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01F1E34 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01F1F90 (NtfsVerifyAttributeRecord.c)
 */

char __fastcall NtfsVerifyAndFixFileRecord(_QWORD *a1, __int64 a2, LARGE_INTEGER *a3, __int64 a4, __int64 a5, int *a6)
{
  _QWORD *v6; // r12
  __int64 v7; // rbx
  __int64 v10; // rsi
  unsigned __int16 v11; // di
  __int64 HighPart; // r9
  __int16 v13; // cx
  __int16 v14; // cx
  __int64 v15; // r9
  unsigned __int64 v16; // r8
  __int64 QuadPart_high; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int16 LowPart_high; // cx
  LONG v20; // eax
  unsigned int *v21; // rbx
  unsigned __int64 v22; // rdi
  __int64 v23; // rcx
  char *v24; // r8
  char v25; // al
  __int64 v26; // r8
  unsigned __int16 v27; // dx
  __int64 v28; // rdx
  char v29; // r11
  BOOLEAN v30; // al
  char v31; // cl
  DWORD LowPart; // ecx
  int v33; // edi
  int v34; // esi
  __int64 v35; // rax
  __int64 v36; // rdi
  __int64 v37; // rbx
  int v38; // ecx
  char v39; // r8
  unsigned int *v40; // rsi
  char v41; // r10
  char v42; // r11
  char v43; // dl
  bool v44; // zf
  char v45; // al
  char v46; // r9
  __int64 v47; // r8
  __int16 v48; // ax
  char v49; // cl
  char *v50; // rax
  char v51; // dl
  char *v52; // r9
  unsigned __int8 v53; // cl
  char v54; // cl
  unsigned __int8 v55; // cl
  int v56; // eax
  char v57; // dl
  unsigned int v58; // ecx
  int v59; // esi
  int v60; // ecx
  int v61; // esi
  __int64 v62; // rsi
  int v63; // eax
  unsigned int v64; // esi
  char v65; // si
  __int64 v66; // r8
  __int64 v67; // rdx
  int **v68; // rsi
  __int64 v69; // rbx
  __int64 v70; // rdi
  __int64 v72; // [rsp+20h] [rbp-E0h]
  int v73; // [rsp+20h] [rbp-E0h]
  int v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+20h] [rbp-E0h]
  int v77; // [rsp+20h] [rbp-E0h]
  char v78[8]; // [rsp+28h] [rbp-D8h]
  char v79[8]; // [rsp+28h] [rbp-D8h]
  __int64 v80; // [rsp+28h] [rbp-D8h]
  __int64 v81; // [rsp+28h] [rbp-D8h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  __int64 Src; // [rsp+30h] [rbp-D0h]
  __int64 Srca; // [rsp+30h] [rbp-D0h]
  char v85; // [rsp+70h] [rbp-90h]
  char v86; // [rsp+71h] [rbp-8Fh]
  char v87; // [rsp+71h] [rbp-8Fh]
  char v88; // [rsp+72h] [rbp-8Eh]
  char v89; // [rsp+73h] [rbp-8Dh]
  char v90; // [rsp+74h] [rbp-8Ch]
  char v92; // [rsp+80h] [rbp-80h]
  char v93; // [rsp+81h] [rbp-7Fh]
  char v94; // [rsp+82h] [rbp-7Eh]
  char v95; // [rsp+83h] [rbp-7Dh]
  char v97[4]; // [rsp+90h] [rbp-70h]
  char v98; // [rsp+A0h] [rbp-60h]
  char v99; // [rsp+A4h] [rbp-5Ch]
  char v100; // [rsp+A8h] [rbp-58h]
  __int64 v101; // [rsp+B0h] [rbp-50h]
  char *v102; // [rsp+B0h] [rbp-50h]
  int v103; // [rsp+B8h] [rbp-48h]
  char v104; // [rsp+BCh] [rbp-44h]
  char v105; // [rsp+C0h] [rbp-40h]
  __int64 v106; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING String2; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING String1; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v109; // [rsp+F0h] [rbp-10h]
  char v110[338]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v111; // [rsp+252h] [rbp+152h]

  v6 = (_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 8);
  v10 = a1[8];
  v109 = v10;
  v86 = 1;
  v106 = v7;
  v111 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27148, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_202:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    NtfsRepairLogAddMsg((__int64)a6, 26000, L"%I64x", *v6);
LABEL_203:
    NtfsRepairClearInUse((__int64)a1, a2, (__int64)a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(v10 + 4512) & 0x70) != 0 )
    {
      v67 = v10;
      goto LABEL_205;
    }
    goto LABEL_206;
  }
  v11 = WORD2(a3->QuadPart);
  if ( v11 < 0x2Au )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    HighPart = WORD2(a3->QuadPart);
    *(_QWORD *)v79 = *v6;
    v73 = 42;
LABEL_5:
    v13 = 27149;
LABEL_6:
    NtfsRepairLogAddMsg((__int64)a6, v13, L"%x%x%I64x", HighPart, v73, *(_QWORD *)v79);
    goto LABEL_202;
  }
  if ( (v11 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v14 = 27151;
    v15 = WORD2(a3->QuadPart);
LABEL_201:
    NtfsRepairLogAddMsg((__int64)a6, v14, L"%x%I64x", v15, *v6);
    goto LABEL_202;
  }
  v16 = *(unsigned int *)(v10 + 352);
  QuadPart_high = HIWORD(a3->QuadPart);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(v10 + 352) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27152, L"%x%x%I64x", HIWORD(a3->QuadPart), (*(_DWORD *)(v10 + 352) >> 9) + 1, *v6);
    goto LABEL_202;
  }
  v18 = WORD2(a3[2].QuadPart);
  if ( (unsigned __int64)v11 + 2 * QuadPart_high > v18 || v18 + 4 > v16 || v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v14 = 27153;
    v15 = WORD2(a3[2].QuadPart);
    goto LABEL_201;
  }
  if ( a3[3].HighPart != (_DWORD)v16 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    v13 = 27154;
    HighPart = (unsigned int)a3[3].HighPart;
    *(_QWORD *)v79 = *v6;
    v73 = *(_DWORD *)(v10 + 352);
    goto LABEL_6;
  }
  if ( v11 != 42 && v11 < 0x30u )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    HighPart = WORD2(a3->QuadPart);
    *(_QWORD *)v79 = *v6;
    v73 = 48;
    goto LABEL_5;
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v106) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, 1, (__int64)a6);
  }
  if ( !WORD2(v106) && (unsigned int)(v7 - 1) <= 0xE && (_DWORD)v7 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, v7, (__int64)a6);
  }
  if ( v11 != 42 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != WORD2(v106) || a3[5].HighPart != (_DWORD)v7 )
    {
      v20 = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      HIDWORD(v101) = LowPart_high;
      LODWORD(v101) = v20;
      NtfsRepairLogAddMsg((__int64)a6, 27280, L"%I64x%I64x", v101, *v6);
      NtfsRepairSegmentNumber((__int64)a1, a2, (__int64)a3, a4, (__int64)&v106, a5, (__int64)a6);
    }
  }
  v21 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  v22 = (unsigned __int64)a3 + *(unsigned int *)(v10 + 352);
  v99 = 0;
  if ( (unsigned __int64)(v21 + 2) > v22 )
  {
LABEL_199:
    *((_QWORD *)a6 + 10) |= 0x400uLL;
    a6[4] = (_DWORD)v21 - (_DWORD)a3;
    LODWORD(Src) = *((unsigned __int16 *)v21 + 7);
    *(_DWORD *)v78 = *v21;
    LODWORD(v72) = *(_DWORD *)(v10 + 352) - 4;
    NtfsRepairLogAddMsg(
      (__int64)a6,
      27158,
      L"%I64x%x%x%x%I64x",
      (char *)v21 - (char *)a3,
      v72,
      *(_QWORD *)v78,
      Src,
      *v6);
    goto LABEL_203;
  }
  while ( *v21 != -1 )
  {
    v23 = v21[1];
    if ( !(_DWORD)v23 )
    {
      *((_QWORD *)a6 + 10) |= 0x800uLL;
      LODWORD(v72) = *((unsigned __int16 *)v21 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 27159, L"%x%x%I64x", *v21, v72, *v6);
LABEL_68:
      *v21 = -1;
      a6[3] |= 0x1F00u;
      Srca = (__int64)a6;
      v80 = a5;
      v74 = (_DWORD)v21 + *(_DWORD *)(v10 + 352) - v22 + 8;
LABEL_71:
      v34 = a2;
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, v74, v80, Srca);
      goto LABEL_73;
    }
    if ( v23 != ((v23 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      *(_DWORD *)v78 = *((unsigned __int16 *)v21 + 7);
      LODWORD(v72) = *v21;
      NtfsRepairLogAddMsg((__int64)a6, 27160, L"%x%x%x%I64x", v21[1], v72, *(_QWORD *)v78, *v6);
      goto LABEL_68;
    }
    v24 = (char *)v21 + v23 + 4;
    if ( (unsigned __int64)v24 > v22 || (unsigned int)v23 > *(_DWORD *)(v10 + 352) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(Src) = *((unsigned __int16 *)v21 + 7);
      *(_DWORD *)v78 = *v21;
      LODWORD(v72) = v22 - (_DWORD)v21 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27161, L"%x%x%x%x%I64x", v21[1], v72, *(_QWORD *)v78, Src, *v6);
      v25 = 1;
    }
    else if ( v86 && (unsigned __int64)a3 + a3[3].LowPart > v22 || v24 > (char *)a3 + a3[3].LowPart )
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      *(_DWORD *)v78 = *(_DWORD *)(v10 + 352);
      LODWORD(v72) = 0;
      NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v72, *(_QWORD *)v78, *v6);
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(v10 + 352), a5, (__int64)a6);
      v25 = 0;
    }
    else
    {
      v25 = 0;
    }
    v86 = 0;
    if ( v25 )
      goto LABEL_68;
    if ( *v21 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C0083800, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5502;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)a1, a5, (__int64 *)a6, 0);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v21, a6) )
    {
      v27 = *((_WORD *)v21 + 7);
      if ( v27 < LOWORD(a3[5].LowPart) )
      {
        if ( NtfsCheckInstanceNumber((__int64)v110, v27) )
        {
          if ( *v21 == 48 && *((_BYTE *)v21 + 9) == v29 )
            ++a6[5];
          if ( v99 == v29 && *v21 == 256 )
          {
            *(_DWORD *)&String1.Length = 655368;
            String1.Buffer = (PWCH)L"$EFS";
            String2.MaximumLength = 2 * *((unsigned __int8 *)v21 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)((char *)v21 + *((unsigned __int16 *)v21 + 5));
            v30 = RtlEqualUnicodeString(&String1, &String2, 1u);
            v31 = v99;
            if ( v30 )
              v31 = 1;
            v99 = v31;
          }
          v21 = (unsigned int *)((char *)v21 + v21[1]);
          goto LABEL_53;
        }
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v72) = *((unsigned __int16 *)v21 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27155, L"%x%x%I64x", *v21);
      }
      else
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        *(_DWORD *)v78 = LOWORD(a3[5].LowPart);
        LODWORD(v72) = *((unsigned __int16 *)v21 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27156, L"%x%x%x%I64x", *v21, v72, *(_QWORD *)v78, *v6);
        if ( *(_QWORD *)(a4 + 48) )
          v28 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v28 = *(unsigned int *)v6;
        a3[1] = NtfsWriteLog(
                  (__int64)a1,
                  *(_QWORD *)(v10 + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (__int64 *)a3,
                  a3[3].LowPart,
                  v28 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                  0,
                  0,
                  *(_DWORD *)(v10 + 352));
      }
    }
    a6[3] |= 0x1F00u;
    NtfsRepairDeleteAttribute(a1, a2, v26, (int **)a4, v72, (__int64)v21, a5, (__int64)a6);
LABEL_53:
    if ( (unsigned __int64)(v21 + 2) > v22 )
      goto LABEL_199;
  }
  LowPart = a3[3].LowPart;
  v33 = v22 - (_DWORD)v21 - 8;
  if ( LowPart + v33 != *(_DWORD *)(v10 + 352) )
  {
    a6[3] |= 0x1F00u;
    *((_QWORD *)a6 + 10) |= 0x4000uLL;
    *(_DWORD *)v78 = *(_DWORD *)(v10 + 352);
    LODWORD(v72) = v33;
    NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v72, *(_QWORD *)v78, *v6);
    Srca = (__int64)a6;
    v80 = a5;
    v74 = *(_DWORD *)(v10 + 352) - v33;
    goto LABEL_71;
  }
  v34 = a2;
  a6[4] = LowPart;
LABEL_73:
  LOBYTE(v35) = NtfsSortFileRecord((__int64)a1, v34, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
  if ( !(_BYTE)v35 )
    return v35;
  v36 = *(_QWORD *)&String2.Length;
  v37 = *(_QWORD *)&String2.Length;
  while ( 1 )
  {
    LOBYTE(v35) = NtfsSortFileNames((__int64)a1, v34, (__int64)a3, a4, a5, (__int64)a6);
    v38 = 0;
    if ( !(_BYTE)v35 )
      return v35;
    v39 = 0;
    v40 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
    v89 = 0;
    v41 = 0;
    *(_QWORD *)&String2.Length = v40;
    v42 = 0;
    v85 = 0;
    v95 = 0;
    v43 = 0;
    v44 = *v40 == -1;
    v45 = 0;
    v94 = 0;
    v46 = 0;
    *(_QWORD *)&String1.Length = 0LL;
    v102 = 0LL;
    v88 = 0;
    v100 = 0;
    v87 = 0;
    v90 = 0;
    v92 = 0;
    v104 = 0;
    v105 = 0;
    v93 = 0;
    v103 = 0;
    if ( !v44 )
    {
      while ( !v45 && *((_BYTE *)v40 + 8) && *((_QWORD *)v40 + 2) )
      {
        NtfsUpdateGlobalRepairFlags(v40, (__int64)a6);
        *((_QWORD *)a6 + 10) |= 0x8000uLL;
        v76 = *((_QWORD *)v40 + 2);
        NtfsRepairLogAddMsg((__int64)a6, 27032, L"%x%I64x%x%I64x", *v40);
        NtfsRepairDeleteAttribute(a1, a2, v47, (int **)a4, v76, (__int64)v40, a5, (__int64)a6);
        v38 = v103;
LABEL_136:
        v45 = v90;
        v39 = v104;
        v41 = v105;
        v42 = v89;
        if ( *v40 == -1 )
        {
          v43 = v87;
          v46 = v92;
          goto LABEL_138;
        }
      }
      if ( *v40 == 16 )
      {
        v87 = 1;
        v58 = *(unsigned int *)((char *)v40 + *((unsigned __int16 *)v40 + 10) + 32);
        *(_DWORD *)v97 = v58;
        if ( !WORD2(v106) && (unsigned int)v106 < 0x10 && (v58 & 6) != 6 )
        {
          *((_QWORD *)a6 + 10) |= 0x10000uLL;
          v59 = v58 | 6;
          LODWORD(v75) = v58 | 6;
          NtfsRepairLogAddMsg((__int64)a6, 27041, L"%x%x%I64x", v58, v75, *v6);
          v60 = v59;
          v40 = *(unsigned int **)&String2.Length;
          LODWORD(v82) = v60;
          *(_DWORD *)v97 = v60;
          NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, *(__int64 *)&String2.Length, a4, v82, a6);
        }
        if ( ((*(_DWORD *)(a5 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) != 0)
          && *(_QWORD *)(v109 + 104)
          && v40[4] >= 0x48 )
        {
          NtfsVerifyAndFixSecurityId((int)a1, a2, (int)a3, (int)v40, a4, (__int64)a6);
        }
        goto LABEL_135;
      }
      if ( *v40 == 32 )
      {
        v90 = 1;
LABEL_135:
        v38 = v103 + 1;
        v40 = (unsigned int *)((char *)v40 + v40[1]);
        ++v103;
        *(_QWORD *)&String2.Length = v40;
        goto LABEL_136;
      }
      if ( *v40 != 48 )
      {
        switch ( *v40 )
        {
          case 0x40u:
            a6[3] &= ~0x800u;
            break;
          case 0x80u:
            v48 = *((_WORD *)v40 + 6);
            if ( !*((_BYTE *)v40 + 9) )
              v39 = 1;
            v104 = v39;
            if ( v48 < 0 )
              v41 = 1;
            v105 = v41;
            if ( !v99 )
              *((_WORD *)v40 + 6) = v48 & 0xBFFF;
            break;
          case 0x90u:
            if ( 2LL * *((unsigned __int8 *)v40 + 9) == 8
              && *(_QWORD *)((char *)v40 + *((unsigned __int16 *)v40 + 5)) == *(_QWORD *)L"$I30" )
            {
              v92 = 1;
            }
            break;
          case 0xC0u:
            a6[3] &= ~0x400u;
            v93 = 1;
            break;
        }
        goto LABEL_135;
      }
      v49 = v85;
      v50 = (char *)v40 + *((unsigned __int16 *)v40 + 10);
      *(_QWORD *)&String2.Length = v50;
      v51 = v50[65];
      v98 = v51;
      if ( (v51 & 1) != 0 )
      {
        if ( !v85 )
        {
          v36 = *(_QWORD *)v50;
          v49 = 1;
          v85 = 1;
          v52 = v50;
          v102 = v50;
          if ( !v42 || *(char **)&String1.Length == v50 )
            goto LABEL_113;
          if ( **(_QWORD **)&String1.Length == v36 )
          {
            v53 = *(_BYTE *)(*(_QWORD *)&String1.Length + 64LL);
            if ( v50[64] != v53 )
            {
              v49 = 1;
              goto LABEL_113;
            }
            v44 = memcmp(v50 + 66, (const void *)(*(_QWORD *)&String1.Length + 66LL), v53) == 0;
            v50 = *(char **)&String2.Length;
            v51 = v98;
            v52 = *(char **)&String2.Length;
            v42 = v89;
            v54 = v100;
            if ( v44 )
              v54 = 1;
            v100 = v54;
          }
          else
          {
            v88 = 1;
          }
          v49 = 1;
LABEL_113:
          if ( (v51 & 2) != 0 )
          {
            if ( v42 )
            {
              v95 = 1;
            }
            else
            {
              v37 = *(_QWORD *)v50;
              v89 = 1;
              *(_QWORD *)&String1.Length = v50;
              if ( v49 && v50 != v52 )
              {
                if ( v37 == *(_QWORD *)v52 )
                {
                  v55 = v50[64];
                  if ( v52[64] == v55 )
                  {
                    v56 = memcmp(v52 + 66, v50 + 66, 2LL * v55);
                    v57 = v100;
                    if ( !v56 )
                      v57 = 1;
                    v100 = v57;
                  }
                }
                else
                {
                  v88 = 1;
                }
              }
            }
          }
          NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
          goto LABEL_135;
        }
        v94 = 1;
      }
      v52 = v102;
      goto LABEL_113;
    }
LABEL_138:
    if ( !a3[4].QuadPart && (!v43 || v38 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v43 != 0) & 0x3FFFE0000LL) + 0x20000;
      NtfsRepairLogAddMsg((__int64)a6, v43 != 0 ? 27297 : 27157, L"%I64x", *v6);
      NtfsRepairClearInUse((__int64)a1, a2, (__int64)a3, a5, (__int64)a6);
      if ( (*(_DWORD *)(v109 + 4512) & 0x70) != 0 )
      {
        v67 = v109;
LABEL_205:
        NtfsMarkQuotaCorrupt((__int64)a1, v67);
      }
LABEL_206:
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
      LOBYTE(v35) = NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
      return v35;
    }
    if ( !v45 )
    {
      if ( v46 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v61 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 27001, L"%I64x", *v6);
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v61 | 2;
        }
      }
      else
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27110, L"%I64x", *v6);
          v62 = a2;
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v62 = a2;
        }
        if ( !v104 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27184, L"%I64x", *v6);
          NtfsRepairAddAttribute((__int64)a1, v62, (__int64)a3, a4, v75, v81, (__int64)a6);
        }
      }
    }
    if ( v87 )
    {
      v63 = *(_DWORD *)v97;
      v64 = *(_DWORD *)v97;
      if ( v105 )
      {
        if ( (*(_WORD *)v97 & 0x200) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x200000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27168, L"%I64x", *v6);
          v63 = *(_DWORD *)v97;
          v64 = *(_DWORD *)v97 | 0x200;
        }
      }
      else if ( (*(_WORD *)v97 & 0x200) != 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x400000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27169, L"%I64x", *v6);
        v63 = *(_DWORD *)v97;
        v64 = *(_DWORD *)v97 & 0xFFFFFDFF;
      }
      if ( v99 )
      {
        if ( (v63 & 0x4000) != 0 )
          goto LABEL_162;
        *((_QWORD *)a6 + 10) |= 0x800000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27171, L"%I64x", *v6);
        v64 |= 0x4000u;
      }
      else
      {
        if ( (v63 & 0x4000) == 0 )
          goto LABEL_162;
        *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27270, L"%I64x", *v6);
        v64 &= ~0x4000u;
      }
      v63 = *(_DWORD *)v97;
LABEL_162:
      if ( v93 )
      {
        if ( (v63 & 0x400) != 0 )
          goto LABEL_168;
        *((_QWORD *)a6 + 10) |= 0x1000000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27172, L"%I64x", *v6);
        v64 |= 0x400u;
      }
      else
      {
        if ( (v63 & 0x400) == 0 )
          goto LABEL_168;
        *((_QWORD *)a6 + 10) |= 0x2000000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27173, L"%I64x", *v6);
        v64 &= ~0x400u;
      }
      v63 = *(_DWORD *)v97;
LABEL_168:
      if ( v63 != v64 )
      {
        LODWORD(v81) = v64;
        NtfsRepairStandardInformationFileAttributes(
          (__int64)a1,
          a2,
          a3,
          (__int64)a3 + WORD2(a3[2].QuadPart),
          a4,
          v81,
          a6);
      }
    }
    v65 = 0;
    if ( v88 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27175, L"%I64x%I64x%I64x", v37, v36, *v6);
      v65 = 1;
    }
    if ( v94 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27174, L"%I64x", *v6);
      v65 = 1;
    }
    if ( v95 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27176, L"%I64x", *v6);
      v65 = 1;
    }
    if ( v89 != v85 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v89 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v89 != 0), L"%I64x", *v6);
      v65 = 1;
    }
    if ( !v100 )
      break;
    *((_QWORD *)a6 + 11) |= 0x800000000uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27180, L"%I64x", *v6);
    if ( v65 )
      goto LABEL_185;
    v34 = a2;
    LOBYTE(Src) = 3;
    NtfsRepairSetFileNameFlags((__int64)a1, a2, a3, *(_QWORD *)&String1.Length - 24LL, (_QWORD *)a4, a6, Src);
    NtfsRepairDeleteAttribute(a1, a2, v66, (int **)a4, v77, (__int64)(v102 - 24), a5, (__int64)a6);
    LOBYTE(v35) = NtfsSortFileRecord((__int64)a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
    if ( !(_BYTE)v35 )
      return v35;
  }
  if ( v65 )
  {
LABEL_185:
    v68 = (int **)a4;
    v69 = a2;
    NtfsRepairClearAllFileNameFlags((int)a1, a2, (__int64)a3, a4, (__int64)a6);
    v70 = a5;
    LOBYTE(v35) = NtfsSortFileRecord((__int64)a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
    if ( (_BYTE)v35 )
      goto LABEL_188;
  }
  else
  {
    v69 = a2;
    v70 = a5;
    v68 = (int **)a4;
LABEL_188:
    if ( (*(_DWORD *)(v70 + 16) & 0x800) == 0 || (v35 = *(_QWORD *)(v70 + 96), (*(_BYTE *)(v35 + 2) & 2) != 0) )
    {
      LOBYTE(v35) = NtfsVerifyAndFixAllocationsForBadFRS(a1, (__int64)a3, v70, (__int64)a6);
      if ( !(_BYTE)v35 )
        return v35;
      LOBYTE(v35) = NtfsVerifyAndFixFileNamesInIndices((__int64)a1, v69, (__int64)a3, v68, v70, (__int64)a6);
    }
    if ( (a6[3] & 0x100) != 0 )
    {
      LODWORD(v35) = *(_DWORD *)(v109 + 4512);
      if ( (v35 & 0x70) != 0 )
        LOBYTE(v35) = NtfsMarkQuotaCorrupt((__int64)a1, v109);
    }
    if ( (a6[3] & 0x400) != 0 )
      LOBYTE(v35) = NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
    if ( (a6[3] & 0x800) != 0 )
      LOBYTE(v35) = NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
  }
  return v35;
}
