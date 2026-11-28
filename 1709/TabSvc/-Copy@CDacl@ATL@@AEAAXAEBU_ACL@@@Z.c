/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x1800059C0
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800054F0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ @ 0x180002690 (-GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18000FB04 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18001DFA0 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x18001E00C (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x18001E128 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180022320 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800226D0 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800226EC (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180022C8C (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x180022CC0 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall ATL::CDacl::Copy(ATL::CDacl *this, struct _ACL *a2)
{
  ATL::CDacl *v3; // r12
  struct ATL::CStringData *(__fastcall *v4)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *NilString; // rax
  struct ATL::CStringData *(__fastcall *v6)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *v7; // rax
  struct ATL::CStringData *(__fastcall *v8)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *v9; // rax
  struct ATL::CStringData *(__fastcall *v10)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *v11; // rax
  ATL::CDacl::CAccessObjectAce *v12; // rbx
  DWORD i; // r13d
  __int64 v14; // r8
  unsigned int v15; // esi
  char v16; // cl
  char *v17; // rbx
  int *v18; // rcx
  __int64 v19; // rdi
  int *v20; // rcx
  __int64 v21; // rdi
  int *v22; // rcx
  __int64 v23; // rdi
  int *v24; // rcx
  __int64 v25; // rdi
  DWORD LengthSid; // eax
  _QWORD *v27; // rsi
  _QWORD *v28; // r15
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 (*v31)(void); // rax
  __int64 v32; // r14
  _QWORD *v33; // r14
  __int64 v34; // rdi
  __int64 v35; // rcx
  __int64 (*v36)(void); // rax
  __int64 v37; // r15
  _QWORD *v38; // r14
  __int64 v39; // rdi
  __int64 v40; // rcx
  __int64 (*v41)(void); // rax
  __int64 v42; // r15
  _QWORD *v43; // rdi
  struct ATL::CStringData *(__fastcall *v44)(ATL::CAtlStringMgr *); // rax
  __int64 *v45; // rax
  unsigned __int64 v46; // r14
  unsigned __int64 v47; // rdx
  size_t v48; // r8
  const void *v49; // r15
  unsigned __int64 v50; // rcx
  size_t v51; // rdi
  void *v52; // rax
  void *v53; // rsi
  errno_t v54; // eax
  ATL::CDacl::CAccessObjectAce **v55; // rcx
  ATL::CDacl::CAccessObjectAce *v56; // rax
  void *v57; // rax
  _QWORD *v58; // rdx
  _QWORD *v59; // rdx
  _QWORD *v60; // rdx
  _QWORD *v61; // rdx
  const struct _GUID *v62; // rdi
  const struct _GUID *v63; // rbx
  struct _SID *v64; // rdx
  int v65; // ecx
  __int64 v66; // rbx
  ATL::CDacl::CAccessObjectAce *v67; // rax
  int Error; // eax
  __int64 v69; // rax
  __int64 v70; // rcx
  rsize_t v71; // r9
  __int64 v72; // rax
  __int64 v73; // rcx
  rsize_t v74; // r9
  __int64 v75; // rax
  __int64 v76; // rcx
  rsize_t v77; // r9
  bool v78; // [rsp+40h] [rbp-1C8h]
  char v79; // [rsp+48h] [rbp-1C0h]
  ATL::CDacl::CAccessObjectAce *v80; // [rsp+50h] [rbp-1B8h] BYREF
  DWORD v81; // [rsp+58h] [rbp-1B0h]
  ATL::CDacl::CAccessObjectAce *v82; // [rsp+60h] [rbp-1A8h]
  char *v83; // [rsp+68h] [rbp-1A0h]
  int v84; // [rsp+70h] [rbp-198h] BYREF
  unsigned int v85; // [rsp+74h] [rbp-194h]
  LPVOID pAce; // [rsp+78h] [rbp-190h] BYREF
  __int64 v87; // [rsp+80h] [rbp-188h]
  ATL::CDacl *v88; // [rsp+88h] [rbp-180h]
  __int64 v89; // [rsp+90h] [rbp-178h]
  __int64 v90; // [rsp+98h] [rbp-170h]
  DWORD v91; // [rsp+A0h] [rbp-168h]
  int v92; // [rsp+A4h] [rbp-164h]
  PACL pAcl; // [rsp+A8h] [rbp-160h]
  ATL::CDacl::CAccessObjectAce *v94; // [rsp+B0h] [rbp-158h]
  _QWORD *v95; // [rsp+B8h] [rbp-150h]
  _QWORD *v96; // [rsp+C0h] [rbp-148h]
  _QWORD *v97; // [rsp+C8h] [rbp-140h]
  _QWORD *v98; // [rsp+D0h] [rbp-138h]
  ATL::CDacl::CAccessObjectAce *v99; // [rsp+D8h] [rbp-130h]
  __int64 v100; // [rsp+E0h] [rbp-128h]
  ATL::CDacl::CAccessObjectAce *v101; // [rsp+E8h] [rbp-120h]
  __int64 v102; // [rsp+F0h] [rbp-118h]
  __int64 v103; // [rsp+F8h] [rbp-110h]
  __int64 v104; // [rsp+100h] [rbp-108h]
  __int64 v105; // [rsp+108h] [rbp-100h]
  __int64 v106; // [rsp+110h] [rbp-F8h]
  __int64 v107; // [rsp+118h] [rbp-F0h]
  __int64 v108; // [rsp+120h] [rbp-E8h]
  __int64 v109; // [rsp+128h] [rbp-E0h]
  __int64 v110; // [rsp+130h] [rbp-D8h]
  __int64 *v111; // [rsp+138h] [rbp-D0h]
  void **v112; // [rsp+140h] [rbp-C8h] BYREF
  _BYTE pDestinationSid[68]; // [rsp+148h] [rbp-C0h] BYREF
  char v114; // [rsp+18Ch] [rbp-7Ch]
  int v115; // [rsp+190h] [rbp-78h]
  __int64 v116; // [rsp+198h] [rbp-70h] BYREF
  __int64 v117; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 v118; // [rsp+1A8h] [rbp-60h] BYREF
  __int64 v119; // [rsp+1B0h] [rbp-58h] BYREF
  DWORD pAclInformation[4]; // [rsp+1C0h] [rbp-48h] BYREF

  v100 = -2LL;
  v3 = this;
  v88 = this;
  pAcl = a2;
  if ( a2 )
  {
    v112 = &ATL::CSid::`vftable';
    v114 = 0;
    v115 = 7;
    v4 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
    if ( v4 == ATL::CAtlStringMgr::GetNilString )
      NilString = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
    else
      NilString = v4((ATL::CAtlStringMgr *)&ATL::g_strmgr);
    v116 = (__int64)NilString + 24;
    v6 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
    if ( v6 == ATL::CAtlStringMgr::GetNilString )
      v7 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
    else
      v7 = v6((ATL::CAtlStringMgr *)&ATL::g_strmgr);
    v117 = (__int64)v7 + 24;
    v8 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
    if ( v8 == ATL::CAtlStringMgr::GetNilString )
      v9 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
    else
      v9 = v8((ATL::CAtlStringMgr *)&ATL::g_strmgr);
    v118 = (__int64)v9 + 24;
    v10 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
    if ( v10 == ATL::CAtlStringMgr::GetNilString )
      v11 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
    else
      v11 = v10((ATL::CAtlStringMgr *)&ATL::g_strmgr);
    v119 = (__int64)v11 + 24;
    v12 = 0LL;
    v80 = 0LL;
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    if ( !GetAclInformation(a2, pAclInformation, 0xCu, AclSizeInformation) )
      ATL::AtlThrowLastWin32();
    if ( !GetAclInformation(a2, &v84, 4u, AclRevisionInformation) )
      ATL::AtlThrowLastWin32();
    *((_DWORD *)v3 + 5) = v84;
    for ( i = 0; ; ++i )
    {
      v81 = i;
      if ( i >= pAclInformation[0] )
        break;
      if ( !GetAce(pAcl, i, &pAce) )
        ATL::AtlThrowLastWin32();
      v15 = *((_DWORD *)pAce + 1);
      v85 = v15;
      v16 = *(_BYTE *)pAce;
      if ( !*(_BYTE *)pAce || v16 == 1 )
      {
        v17 = (char *)pAce + 8;
        if ( !v114 || pDestinationSid != v17 )
        {
          v115 = 7;
          v18 = (int *)(v116 - 24);
          v19 = *(_QWORD *)(v116 - 24);
          if ( *(_DWORD *)(v116 - 24 + 8) )
          {
            if ( v18[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v18);
              v116 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v116, 0LL, v14);
            }
          }
          v20 = (int *)(v117 - 24);
          v21 = *(_QWORD *)(v117 - 24);
          if ( *(_DWORD *)(v117 - 24 + 8) )
          {
            if ( v20[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v20);
              v117 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v117, 0LL, v14);
            }
          }
          v22 = (int *)(v118 - 24);
          v23 = *(_QWORD *)(v118 - 24);
          if ( *(_DWORD *)(v118 - 24 + 8) )
          {
            if ( v22[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v22);
              v118 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v118, 0LL, v14);
            }
          }
          v24 = (int *)(v119 - 24);
          v25 = *(_QWORD *)(v119 - 24);
          if ( *(_DWORD *)(v119 - 24 + 8) )
          {
            if ( v24[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v24);
              v119 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v119, 0LL, v14);
            }
          }
          v114 = 0;
          if ( !IsValidSid(v17) )
            ATL::AtlThrowImpl(-2147024809);
          LengthSid = GetLengthSid(v17);
          if ( LengthSid > 0x44 )
            ATL::AtlThrowImpl(-2147024809);
          v114 = 1;
          if ( !CopySid(LengthSid, pDestinationSid, v17) )
          {
            Error = ATL::AtlHresultFromLastError();
            v114 = 0;
            ATL::AtlThrowImpl(Error);
          }
          v115 = 8;
        }
        try
        {
          v12 = (ATL::CDacl::CAccessObjectAce *)operator new(0x98uLL);
          v82 = v12;
          if ( v12 )
          {
            v78 = *(_BYTE *)pAce == 0;
            v79 = *((_BYTE *)pAce + 1);
            *(_QWORD *)v12 = &ATL::CAcl::CAce::`vftable';
            v27 = (_QWORD *)((char *)v12 + 8);
            v83 = (char *)v12 + 8;
            *((_QWORD *)v12 + 1) = &ATL::CSid::`vftable';
            *((_BYTE *)v12 + 84) = v114;
            *((_DWORD *)v12 + 22) = v115;
            v28 = (_QWORD *)((char *)v12 + 96);
            v95 = (_QWORD *)((char *)v12 + 96);
            v29 = v116 - 24;
            v102 = v116 - 24;
            v30 = *(_QWORD *)(v116 - 24);
            v103 = v30;
            v31 = *(__int64 (**)(void))(*(_QWORD *)v30 + 32LL);
            if ( (char *)v31 != (char *)ATL::CAtlStringMgr::Clone )
              v30 = v31();
            v104 = v30;
            if ( *(int *)(v29 + 16) >= 0 && v30 == *(_QWORD *)v29 )
            {
              v89 = v29;
              _InterlockedIncrement((volatile signed __int32 *)(v29 + 16));
              v12 = v82;
              v27 = v83;
              v28 = v95;
              v32 = v89;
            }
            else
            {
              v69 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v30)(v30, *(unsigned int *)(v29 + 8), 2LL);
              v32 = v69;
              v89 = v69;
              if ( !v69 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v70);
              *(_DWORD *)(v69 + 8) = *(_DWORD *)(v29 + 8);
              v71 = 2LL * (*(_DWORD *)(v29 + 8) + 1);
              memcpy_s((void *const)(v69 + 24), v71, (const void *const)(v29 + 24), v71);
            }
            *v28 = v32 + 24;
            v33 = v27 + 12;
            v96 = v27 + 12;
            v34 = v117 - 24;
            v105 = v117 - 24;
            v35 = *(_QWORD *)(v117 - 24);
            v106 = v35;
            v36 = *(__int64 (**)(void))(*(_QWORD *)v35 + 32LL);
            if ( (char *)v36 != (char *)ATL::CAtlStringMgr::Clone )
              v35 = v36();
            v107 = v35;
            if ( *(int *)(v34 + 16) >= 0 && v35 == *(_QWORD *)v34 )
            {
              v90 = v34;
              _InterlockedIncrement((volatile signed __int32 *)(v34 + 16));
              v12 = v82;
              v27 = v83;
              v33 = v96;
              v37 = v90;
            }
            else
            {
              v72 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v35)(v35, *(unsigned int *)(v34 + 8), 2LL);
              v37 = v72;
              v90 = v72;
              if ( !v72 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v73);
              *(_DWORD *)(v72 + 8) = *(_DWORD *)(v34 + 8);
              v74 = 2LL * (*(_DWORD *)(v34 + 8) + 1);
              memcpy_s((void *const)(v72 + 24), v74, (const void *const)(v34 + 24), v74);
            }
            *v33 = v37 + 24;
            v38 = v27 + 13;
            v97 = v27 + 13;
            v39 = v118 - 24;
            v108 = v118 - 24;
            v40 = *(_QWORD *)(v118 - 24);
            v109 = v40;
            v41 = *(__int64 (**)(void))(*(_QWORD *)v40 + 32LL);
            if ( (char *)v41 != (char *)ATL::CAtlStringMgr::Clone )
              v40 = v41();
            v110 = v40;
            if ( *(int *)(v39 + 16) >= 0 && v40 == *(_QWORD *)v39 )
            {
              v87 = v39;
              _InterlockedIncrement((volatile signed __int32 *)(v39 + 16));
              v12 = v82;
              v27 = v83;
              v38 = v97;
              v42 = v87;
            }
            else
            {
              v75 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v40)(v40, *(unsigned int *)(v39 + 8), 2LL);
              v42 = v75;
              v87 = v75;
              if ( !v75 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v76);
              *(_DWORD *)(v75 + 8) = *(_DWORD *)(v39 + 8);
              v77 = 2LL * (*(_DWORD *)(v39 + 8) + 1);
              memcpy_s((void *const)(v75 + 24), v77, (const void *const)(v39 + 24), v77);
            }
            *v38 = v42 + 24;
            v43 = v27 + 14;
            v98 = v27 + 14;
            v44 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
            if ( v44 == ATL::CAtlStringMgr::GetNilString )
            {
              _InterlockedIncrement(&dword_18002FE78);
              v45 = &qword_18002FE68;
              v12 = v82;
              v27 = v83;
              v43 = v98;
            }
            else
            {
              v45 = (__int64 *)v44((ATL::CAtlStringMgr *)&ATL::g_strmgr);
            }
            v111 = v45;
            *v43 = v45 + 3;
            if ( v114 )
            {
              if ( !IsValidSid(pDestinationSid) )
                ATL::AtlThrowImpl(-2147024809);
              v91 = GetLengthSid(pDestinationSid);
              if ( !CopySid(v91, v27 + 1, pDestinationSid) )
              {
                v92 = ATL::AtlHresultFromLastError();
                ATL::AtlThrowImpl(v92);
              }
            }
            *((_DWORD *)v12 + 32) = v85;
            *((_BYTE *)v12 + 132) = v79;
            *((_QWORD *)v12 + 17) = 0LL;
            *(_QWORD *)v12 = &ATL::CDacl::CAccessAce::`vftable';
            *((_BYTE *)v12 + 144) = v78;
          }
          else
          {
            v12 = 0LL;
          }
          v99 = v12;
          v80 = v12;
        }
        catch ( ... )
        {
          v12 = v80;
          i = v81;
          v3 = v88;
        }
        if ( !v12 )
          ATL::AtlThrowImpl(-2147024882);
        v46 = *((_QWORD *)v3 + 4);
        v47 = *((_QWORD *)v3 + 5);
        if ( v46 >= v47 )
        {
          v48 = v46 + 1;
          if ( v46 + 1 > v47 )
          {
            v49 = (const void *)*((_QWORD *)v3 + 3);
            if ( v49 )
            {
              v50 = *((int *)v3 + 12);
              if ( !*((_DWORD *)v3 + 12) )
              {
                v50 = v47 >> 1;
                if ( v48 - v47 > v47 >> 1 )
                  v50 = v48 - v47;
              }
              v51 = v50 + v47;
              if ( v48 >= v50 + v47 )
                v51 = v46 + 1;
              v52 = calloc(v51, 8uLL);
              v53 = v52;
              if ( !v52 )
                goto LABEL_141;
              v54 = memmove_s(v52, 8 * v46, v49, 8 * v46);
              if ( v54 )
              {
                if ( v54 == 12 )
                  ATL::AtlThrowImpl(-2147024882);
                if ( v54 == 22 || v54 == 34 )
                  ATL::AtlThrowImpl(-2147024809);
                if ( v54 != 80 )
                  ATL::AtlThrowImpl(-2147467259);
              }
              free(*((void **)v3 + 3));
              *((_QWORD *)v3 + 3) = v53;
            }
            else
            {
              v51 = *((int *)v3 + 12);
              if ( v51 <= v48 )
                v51 = v46 + 1;
              v57 = calloc(v51, 8uLL);
              *((_QWORD *)v3 + 3) = v57;
              if ( !v57 )
LABEL_141:
                ATL::AtlThrowImpl(-2147024882);
            }
            *((_QWORD *)v3 + 5) = v51;
          }
        }
        v55 = (ATL::CDacl::CAccessObjectAce **)(*((_QWORD *)v3 + 3) + 8 * v46);
        if ( v55 )
        {
          v56 = v12;
          v12 = 0LL;
          v80 = 0LL;
          *v55 = v56;
        }
        ++*((_QWORD *)v3 + 4);
      }
      else if ( (unsigned __int8)(v16 - 5) <= 1u )
      {
        v62 = 0LL;
        v63 = 0LL;
        v64 = (struct _SID *)((char *)pAce + 44);
        v65 = *((_DWORD *)pAce + 2);
        if ( (v65 & 1) != 0 )
          v62 = (const struct _GUID *)((char *)pAce + 12);
        else
          v64 = (struct _SID *)((char *)pAce + 28);
        if ( (v65 & 2) != 0 )
        {
          v66 = 28LL;
          if ( !v62 )
            v66 = 12LL;
          v63 = (const struct _GUID *)((char *)pAce + v66);
        }
        else
        {
          v64 = (struct _SID *)((char *)v64 - 16);
        }
        ATL::CSid::operator=((ATL::CSid *)&v112, v64);
        try
        {
          v67 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
          v101 = v67;
          if ( v67 )
            v67 = (ATL::CDacl::CAccessObjectAce *)ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                                                    v67,
                                                    (const struct ATL::CSid *)&v112,
                                                    v15,
                                                    *((_BYTE *)pAce + 1),
                                                    *(_BYTE *)pAce == 5,
                                                    v62,
                                                    v63);
          v94 = v67;
          v80 = v67;
        }
        catch ( ... )
        {
          v67 = v80;
          i = v81;
          v3 = v88;
        }
        if ( !v67 )
          ATL::AtlThrowImpl(-2147024882);
        ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
          (char *)v3 + 24,
          &v80);
        v12 = v80;
      }
    }
    if ( v12 )
      (**(void (__fastcall ***)(ATL::CDacl::CAccessObjectAce *, __int64))v12)(v12, 1LL);
    v80 = 0LL;
    v112 = &ATL::CSid::`vftable';
    v58 = (_QWORD *)(v119 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v119 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v58 + 8LL))(*v58);
    v59 = (_QWORD *)(v118 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v118 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v59 + 8LL))(*v59);
    v60 = (_QWORD *)(v117 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v117 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v60 + 8LL))(*v60);
    v61 = (_QWORD *)(v116 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v116 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v61 + 8LL))(*v61);
  }
  else
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
    *((_BYTE *)v3 + 16) = 1;
  }
}
