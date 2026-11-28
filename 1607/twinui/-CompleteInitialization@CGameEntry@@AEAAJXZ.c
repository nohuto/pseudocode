/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18011ACA0
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18011A910 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x1802FA9A8 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x1802704B0 (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 */

__int64 __fastcall CGameEntry::CompleteInitialization(CGameEntry *this)
{
  unsigned int v1; // edx
  _DWORD *v3; // rcx
  unsigned int v4; // edx
  int v5; // edx
  unsigned __int64 v6; // rcx
  int v7; // edx
  unsigned __int16 *v8; // rax
  unsigned int v9; // ecx
  unsigned __int16 *v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ecx
  char *v14; // r9
  int v15; // edx
  unsigned int v16; // edx
  unsigned __int16 *v17; // rax
  unsigned int v18; // edx
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned __int64 v23; // rax
  unsigned __int16 v24; // cx
  unsigned __int64 v25; // rax
  void *v26; // rax
  void *v27; // rcx
  void *v28; // rdi
  unsigned int v29; // esi
  __int64 v30; // rdi
  unsigned int v31; // eax
  unsigned int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned int v36; // eax
  int v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // ecx
  __int64 v40; // rdx
  int v41; // ecx
  int v42; // ecx
  __int64 v44; // rax
  unsigned __int64 v45; // rax
  void *v46; // rax
  void *v47; // rcx
  void *v48; // rdi
  unsigned int v49; // esi
  unsigned int v50; // eax
  unsigned int v51; // eax
  int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  int v55; // eax
  __int64 v56; // rcx
  unsigned int v57; // ecx
  __int64 v58; // rdx
  unsigned int v59; // ecx
  int v60; // eax
  unsigned int v61; // ebp
  __int64 v62; // rdx
  unsigned int v63; // edi
  int v64; // eax
  unsigned int v65; // r14d
  int v66; // eax
  unsigned int v67; // ebp
  unsigned int v68; // r14d
  int v69; // eax
  __int64 v70; // r9
  __int64 v71; // rdx
  __int64 v72; // r9
  __int64 v73; // rdx
  __int64 v74; // rdx
  wil::details::in1diag3 *v75; // rcx
  __int64 v76; // r9
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  unsigned int v80; // r14d
  int v81; // eax
  unsigned int v82; // r14d
  int v83; // eax
  unsigned int v84; // edi
  int v85; // eax
  __int64 v86; // r9
  __int64 v87; // rdx
  __int64 v88; // r9
  __int64 v89; // rdx
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_DWORD *)this + 8);
  if ( v1 < 4 )
  {
    v61 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x545,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v62 = 1367LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v62,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v61);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4DC,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v61);
    return v61;
  }
  v3 = (_DWORD *)*((_QWORD *)this + 2);
  v4 = v1 - 4;
  *((_DWORD *)this + 9) = *v3;
  *((_DWORD *)this + 8) = v4;
  *((_QWORD *)this + 2) = v3 + 1;
  v5 = v4 & 3;
  if ( !v5 )
    goto LABEL_3;
  v63 = 4 - v5;
  v64 = CGameEntry::VerifyAvailable(this, 4 - v5);
  v61 = v64;
  if ( v64 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x539,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v64);
    v62 = 1371LL;
    goto LABEL_59;
  }
  *((_DWORD *)this + 8) &= 0xFFFFFFFC;
  *((_QWORD *)this + 2) += v63;
LABEL_3:
  v6 = *((unsigned int *)this + 9);
  if ( v6 > (unsigned __int64)*((unsigned int *)this + 8) + 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E0,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  if ( (unsigned int)v6 < 4 )
  {
    *((_DWORD *)this + 8) = -1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E4,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else
  {
    *((_DWORD *)this + 8) = v6 - 4;
    v7 = v6 - 4;
    if ( (unsigned int)(v6 - 4) < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x545,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54C,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E8,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v8 = (unsigned __int16 *)*((_QWORD *)this + 2);
    v9 = *v8;
    v10 = v8 + 1;
    v11 = v7 - 2;
    *((_WORD *)this + 24) = v9;
    *((_QWORD *)this + 2) = v10;
    v12 = v9;
    *((_DWORD *)this + 8) = v11;
    if ( v9 > v11 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x545,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4EA,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    *((_QWORD *)this + 5) = v10;
    v13 = v11 - v9;
    v14 = (char *)v10 + v12;
    *((_QWORD *)this + 2) = (char *)v10 + v12;
    *((_DWORD *)this + 8) = v11 - v12;
    v15 = ((_BYTE)v11 - (_BYTE)v12) & 3;
    if ( (v13 & 3) != 0 )
    {
      v44 = (unsigned int)(4 - v15);
      if ( (unsigned int)v44 > v13 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x545,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x539,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4EE,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        return 2147483659LL;
      }
      *((_DWORD *)this + 8) = v13 & 0xFFFFFFFC;
      *((_QWORD *)this + 2) = &v14[v44];
    }
    v16 = *((_DWORD *)this + 8);
    if ( v16 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x545,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54C,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F0,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v17 = (unsigned __int16 *)*((_QWORD *)this + 2);
    v18 = v16 - 2;
    v19 = *v17;
    *((_WORD *)this + 25) = v19;
    v20 = (unsigned int)v19;
    *((_QWORD *)this + 2) = v17 + 1;
    *((_DWORD *)this + 8) = v18;
    if ( (unsigned __int64)(12 * v19) > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F1,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    if ( 12 * (int)v19 > v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F2,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( v18 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x545,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54C,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F4,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v21 = v17[1];
    *((_QWORD *)this + 2) = v17 + 2;
    v22 = v18 - 2;
    *((_WORD *)this + 26) = v21;
    v23 = 4LL * v21;
    *((_DWORD *)this + 8) = v22;
    if ( v23 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F5,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    if ( (unsigned int)v23 > v22 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F6,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( (_WORD)v20 )
    {
      v45 = 16 * v20;
      if ( !is_mul_ok(v20, 0x10uLL) )
        v45 = -1LL;
      v46 = operator new[](v45, (const struct std::nothrow_t *)&std::nothrow);
      v47 = (void *)*((_QWORD *)this + 7);
      v48 = v46;
      if ( v46 != v47 )
      {
        operator delete[](v47);
        *((_QWORD *)this + 7) = v48;
      }
      if ( !*((_QWORD *)this + 7) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4FC,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v49 = 0;
      if ( *((_WORD *)this + 25) )
      {
        while ( 1 )
        {
          if ( *((_DWORD *)this + 8) < 4u )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x545,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v79 = 1367LL;
            goto LABEL_90;
          }
          *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v49) = **((_DWORD **)this + 2);
          v50 = *((_DWORD *)this + 8);
          if ( v50 < 4 )
            break;
          *((_QWORD *)this + 2) += 4LL;
          v51 = v50 - 4;
          *((_DWORD *)this + 8) = v51;
          v52 = v51 & 3;
          if ( v52 )
          {
            v65 = 4 - v52;
            v66 = CGameEntry::VerifyAvailable(this, 4 - v52);
            v67 = v66;
            if ( v66 < 0 )
            {
              v70 = (unsigned int)v66;
              v71 = 1337LL;
              goto LABEL_88;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v65;
          }
          if ( *((_DWORD *)this + 8) < 4u )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x545,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v78 = 1367LL;
LABEL_86:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v78,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v67);
            v75 = retaddr;
            v76 = v67;
            v77 = 1282LL;
            goto LABEL_81;
          }
          *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v49 + 4) = **((_DWORD **)this + 2);
          v53 = *((_DWORD *)this + 8);
          if ( v53 < 4 )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x545,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v72 = 2147483659LL;
            v73 = 1327LL;
LABEL_84:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v73,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v72);
            v78 = 1371LL;
            goto LABEL_86;
          }
          *((_QWORD *)this + 2) += 4LL;
          v54 = v53 - 4;
          *((_DWORD *)this + 8) = v54;
          v55 = v54 & 3;
          if ( v55 )
          {
            v68 = 4 - v55;
            v69 = CGameEntry::VerifyAvailable(this, 4 - v55);
            v67 = v69;
            if ( v69 < 0 )
            {
              v72 = (unsigned int)v69;
              v73 = 1337LL;
              goto LABEL_84;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v68;
          }
          v56 = *((_QWORD *)this + 7);
          if ( *(_DWORD *)(v56 + 16LL * v49 + 4) > *((_DWORD *)this + 8) )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x545,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v75 = retaddr;
            v76 = 2147483659LL;
            v77 = 1284LL;
            goto LABEL_81;
          }
          *(_QWORD *)(v56 + 16LL * v49 + 8) = *((_QWORD *)this + 2);
          v57 = *((_DWORD *)this + 8);
          v58 = *(unsigned int *)(*((_QWORD *)this + 7) + 16LL * v49 + 4);
          if ( (unsigned int)v58 > v57 )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x545,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v74 = 1327LL;
            goto LABEL_80;
          }
          *((_QWORD *)this + 2) += v58;
          v59 = v57 - v58;
          *((_DWORD *)this + 8) = v59;
          v60 = v59 & 3;
          if ( (v59 & 3) != 0 )
          {
            if ( 4 - v60 > v59 )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x545,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v74 = 1337LL;
LABEL_80:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v74,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v75 = retaddr;
              v76 = 2147483659LL;
              v77 = 1288LL;
              goto LABEL_81;
            }
            *((_QWORD *)this + 2) += (unsigned int)(4 - v60);
            *((_DWORD *)this + 8) = v59 & 0xFFFFFFFC;
          }
          if ( ++v49 >= *((unsigned __int16 *)this + 25) )
            goto LABEL_15;
        }
        v67 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x545,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        v70 = 2147483659LL;
        v71 = 1327LL;
LABEL_88:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v71,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v70);
        v79 = 1371LL;
LABEL_90:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v79,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v67);
        v75 = retaddr;
        v76 = v67;
        v77 = 1280LL;
        goto LABEL_81;
      }
    }
LABEL_15:
    v24 = *((_WORD *)this + 26);
    if ( v24 )
    {
      v25 = 16LL * v24;
      if ( !is_mul_ok(v24, 0x10uLL) )
        v25 = -1LL;
      v26 = operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
      v27 = (void *)*((_QWORD *)this + 8);
      v28 = v26;
      if ( v26 != v27 )
      {
        operator delete[](v27);
        *((_QWORD *)this + 8) = v28;
      }
      if ( !*((_QWORD *)this + 8) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x510,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v29 = 0;
      if ( *((_WORD *)this + 26) )
      {
        while ( 1 )
        {
          v30 = 2LL * v29;
          *(_DWORD *)(*((_QWORD *)this + 8) + 8 * v30 + 4) = 0;
          *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v30 + 8) = 0LL;
          if ( *((_DWORD *)this + 8) < 4u )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x545,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v93 = 1367LL;
            goto LABEL_111;
          }
          *(_DWORD *)(*((_QWORD *)this + 8) + 16LL * v29) = **((_DWORD **)this + 2);
          v31 = *((_DWORD *)this + 8);
          if ( v31 < 4 )
            break;
          *((_QWORD *)this + 2) += 4LL;
          v32 = v31 - 4;
          *((_DWORD *)this + 8) = v32;
          v33 = v32 & 3;
          if ( v33 )
          {
            v80 = 4 - v33;
            v81 = CGameEntry::VerifyAvailable(this, 4 - v33);
            v67 = v81;
            if ( v81 < 0 )
            {
              v86 = (unsigned int)v81;
              v87 = 1337LL;
              goto LABEL_109;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v80;
          }
          v34 = *((_QWORD *)this + 8);
          if ( (*(_DWORD *)(v34 + 16LL * v29) & 0x10000000) == 0 )
          {
            if ( *((_DWORD *)this + 8) < 4u )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x545,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v92 = 1367LL;
              goto LABEL_107;
            }
            *(_DWORD *)(v34 + 16LL * v29 + 4) = **((_DWORD **)this + 2);
            v35 = *((_DWORD *)this + 8);
            if ( v35 < 4 )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x545,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v88 = 2147483659LL;
              v89 = 1327LL;
LABEL_105:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v89,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v88);
              v92 = 1371LL;
LABEL_107:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v92,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v67);
              v75 = retaddr;
              v76 = v67;
              v77 = 1309LL;
              goto LABEL_81;
            }
            *((_QWORD *)this + 2) += 4LL;
            v36 = v35 - 4;
            *((_DWORD *)this + 8) = v36;
            v37 = v36 & 3;
            if ( v37 )
            {
              v82 = 4 - v37;
              v83 = CGameEntry::VerifyAvailable(this, 4 - v37);
              v67 = v83;
              if ( v83 < 0 )
              {
                v88 = (unsigned int)v83;
                v89 = 1337LL;
                goto LABEL_105;
              }
              *((_DWORD *)this + 8) &= 0xFFFFFFFC;
              *((_QWORD *)this + 2) += v82;
            }
            v38 = *((_QWORD *)this + 8);
            if ( *(_DWORD *)(v38 + 16LL * v29 + 4) > *((_DWORD *)this + 8) )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x545,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v75 = retaddr;
              v76 = 2147483659LL;
              v77 = 1311LL;
              goto LABEL_81;
            }
            *(_QWORD *)(v38 + 16LL * v29 + 8) = *((_QWORD *)this + 2);
            v39 = *((_DWORD *)this + 8);
            v40 = *(unsigned int *)(*((_QWORD *)this + 8) + 16LL * v29 + 4);
            if ( (unsigned int)v40 > v39 )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x545,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL);
              v90 = 2147483659LL;
              v91 = 1327LL;
              goto LABEL_102;
            }
            *((_QWORD *)this + 2) += v40;
            v41 = v39 - v40;
            *((_DWORD *)this + 8) = v41;
            v42 = v41 & 3;
            if ( v42 )
            {
              v84 = 4 - v42;
              v85 = CGameEntry::VerifyAvailable(this, 4 - v42);
              v67 = v85;
              if ( v85 < 0 )
              {
                v90 = (unsigned int)v85;
                v91 = 1337LL;
LABEL_102:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v91,
                  (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)v90);
                v75 = retaddr;
                v76 = v67;
                v77 = 1315LL;
                goto LABEL_81;
              }
              *((_DWORD *)this + 8) &= 0xFFFFFFFC;
              *((_QWORD *)this + 2) += v84;
            }
          }
          if ( ++v29 >= *((unsigned __int16 *)this + 26) )
            return 0LL;
        }
        v67 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x545,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        v86 = 2147483659LL;
        v87 = 1327LL;
LABEL_109:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v87,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v86);
        v93 = 1371LL;
LABEL_111:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v93,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v67);
        v75 = retaddr;
        v76 = v67;
        v77 = 1303LL;
LABEL_81:
        wil::details::in1diag3::Return_Hr(
          v75,
          (void *)v77,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v76);
        return v67;
      }
    }
    return 0LL;
  }
}
