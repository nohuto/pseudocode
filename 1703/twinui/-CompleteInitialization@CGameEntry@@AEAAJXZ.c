/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18005F4F0
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005F180 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x1801F5B68 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x18018616C (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 */

__int64 __fastcall CGameEntry::CompleteInitialization(CGameEntry *this)
{
  unsigned int remainingEntryData; // edx
  const unsigned __int8 *pCurEntryData; // rcx
  unsigned int v4; // edx
  int v5; // edx
  unsigned __int64 entryLen; // rcx
  int v7; // edx
  const unsigned __int8 *v8; // rax
  unsigned int v9; // ecx
  const unsigned __int8 *v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ecx
  const unsigned __int8 *v14; // r9
  int v15; // edx
  unsigned int v16; // edx
  const unsigned __int8 *v17; // rax
  unsigned int v18; // edx
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned __int64 v23; // rax
  unsigned __int16 cntAttributes; // cx
  unsigned __int64 v25; // rax
  CGameEntry::SecondaryKeyAttribData *v26; // rax
  CGameEntry::SecondaryKeyAttribData *v27; // rcx
  CGameEntry::SecondaryKeyAttribData *v28; // rdi
  unsigned int v29; // esi
  __int64 v30; // rdi
  unsigned int v31; // eax
  unsigned int v32; // eax
  int v33; // eax
  CGameEntry::SecondaryKeyAttribData *v34; // rdx
  unsigned int v35; // eax
  unsigned int v36; // eax
  int v37; // eax
  CGameEntry::SecondaryKeyAttribData *v38; // rcx
  unsigned int v39; // ecx
  __int64 v40; // rdx
  unsigned int v41; // ecx
  int v42; // ecx
  __int64 v44; // rax
  unsigned __int64 v45; // rax
  CGameEntry::SecondaryKeyAttribData *v46; // rax
  CGameEntry::SecondaryKeyAttribData *Myptr; // rcx
  CGameEntry::SecondaryKeyAttribData *v48; // rdi
  int v49; // esi
  unsigned int v50; // eax
  unsigned int v51; // eax
  int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  int v55; // eax
  CGameEntry::SecondaryKeyAttribData *v56; // rcx
  unsigned int v57; // ecx
  __int64 dataLen; // rdx
  unsigned int v59; // ecx
  int v60; // eax
  unsigned int v61; // ebp
  unsigned int v62; // edx
  unsigned int v63; // edi
  HRESULT v64; // eax
  unsigned int v65; // r14d
  int v66; // eax
  unsigned int v67; // ebp
  unsigned int v68; // r14d
  int v69; // eax
  HRESULT v70; // r9d
  unsigned int v71; // edx
  HRESULT v72; // r9d
  unsigned int v73; // edx
  unsigned int v74; // edx
  void *v75; // rcx
  HRESULT v76; // r9d
  unsigned int v77; // edx
  unsigned int v78; // edx
  unsigned int v79; // edx
  unsigned int v80; // r14d
  int v81; // eax
  unsigned int v82; // r14d
  int v83; // eax
  unsigned int v84; // edi
  int v85; // eax
  HRESULT v86; // r9d
  unsigned int v87; // edx
  HRESULT v88; // r9d
  unsigned int v89; // edx
  HRESULT v90; // r9d
  unsigned int v91; // edx
  unsigned int v92; // edx
  unsigned int v93; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  remainingEntryData = this->_remainingEntryData;
  if ( remainingEntryData < 4 )
  {
    v61 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x528u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    v62 = 1338;
LABEL_59:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v62,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v61);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4BFu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v61);
    return v61;
  }
  pCurEntryData = this->_pCurEntryData;
  v4 = remainingEntryData - 4;
  this->_entryLen = *(_DWORD *)pCurEntryData;
  this->_remainingEntryData = v4;
  this->_pCurEntryData = pCurEntryData + 4;
  v5 = v4 & 3;
  if ( !v5 )
    goto LABEL_3;
  v63 = 4 - v5;
  v64 = CGameEntry::VerifyAvailable(this, 4 - v5);
  v61 = v64;
  if ( v64 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x51Cu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v64);
    v62 = 1342;
    goto LABEL_59;
  }
  this->_remainingEntryData &= 0xFFFFFFFC;
  this->_pCurEntryData += v63;
LABEL_3:
  entryLen = this->_entryLen;
  if ( entryLen > (unsigned __int64)this->_remainingEntryData + 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4C3u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    return 2147483659LL;
  }
  if ( (unsigned int)entryLen < 4 )
  {
    this->_remainingEntryData = -1;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4C7u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024362);
    return 2147942934LL;
  }
  else
  {
    this->_remainingEntryData = entryLen - 4;
    v7 = entryLen - 4;
    if ( (unsigned int)(entryLen - 4) < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x528u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x52Fu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4CBu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v8 = this->_pCurEntryData;
    v9 = *(unsigned __int16 *)v8;
    v10 = v8 + 2;
    v11 = v7 - 2;
    this->_identifierLen = v9;
    this->_pCurEntryData = v10;
    v12 = v9;
    this->_remainingEntryData = v11;
    if ( v9 > v11 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x528u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4CDu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    this->_pwszIdentifier = (const wchar_t *)v10;
    v13 = v11 - v9;
    v14 = &v10[v12];
    this->_pCurEntryData = &v10[v12];
    this->_remainingEntryData = v11 - v12;
    v15 = ((_BYTE)v11 - (_BYTE)v12) & 3;
    if ( (v13 & 3) != 0 )
    {
      v44 = (unsigned int)(4 - v15);
      if ( (unsigned int)v44 > v13 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x528u,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x51Cu,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4D1u,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        return 2147483659LL;
      }
      this->_remainingEntryData = v13 & 0xFFFFFFFC;
      this->_pCurEntryData = &v14[v44];
    }
    v16 = this->_remainingEntryData;
    if ( v16 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x528u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x52Fu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4D3u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v17 = this->_pCurEntryData;
    v18 = v16 - 2;
    v19 = *(unsigned __int16 *)v17;
    this->_cntSecondaryKeys = v19;
    v20 = (unsigned int)v19;
    this->_pCurEntryData = v17 + 2;
    this->_remainingEntryData = v18;
    if ( (unsigned __int64)(12 * v19) > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4D4u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024362);
      return 2147942934LL;
    }
    if ( 12 * (int)v19 > v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4D5u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    if ( v18 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x528u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x52Fu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4D7u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v21 = *((unsigned __int16 *)v17 + 1);
    this->_pCurEntryData = v17 + 4;
    v22 = v18 - 2;
    this->_cntAttributes = v21;
    v23 = 4LL * v21;
    this->_remainingEntryData = v22;
    if ( v23 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4D8u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024362);
      return 2147942934LL;
    }
    if ( (unsigned int)v23 > v22 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4D9u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    if ( (_WORD)v20 )
    {
      v45 = 16 * v20;
      if ( !is_mul_ok(v20, 0x10uLL) )
        v45 = -1LL;
      v46 = (CGameEntry::SecondaryKeyAttribData *)operator new[](v45, &std::nothrow);
      Myptr = this->_rgSecondaryKeyData._Myptr;
      v48 = v46;
      if ( v46 != Myptr )
      {
        operator delete[](Myptr);
        this->_rgSecondaryKeyData._Myptr = v48;
      }
      if ( !this->_rgSecondaryKeyData._Myptr )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4DFu,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147024882);
        return 2147942414LL;
      }
      v49 = 0;
      if ( this->_cntSecondaryKeys )
      {
        while ( 1 )
        {
          if ( this->_remainingEntryData < 4 )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x528u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v79 = 1338;
            goto LABEL_90;
          }
          this->_rgSecondaryKeyData._Myptr[v49].keyId = *(_DWORD *)this->_pCurEntryData;
          v50 = this->_remainingEntryData;
          if ( v50 < 4 )
            break;
          this->_pCurEntryData += 4;
          v51 = v50 - 4;
          this->_remainingEntryData = v51;
          v52 = v51 & 3;
          if ( v52 )
          {
            v65 = 4 - v52;
            v66 = CGameEntry::VerifyAvailable(this, 4 - v52);
            v67 = v66;
            if ( v66 < 0 )
            {
              v70 = v66;
              v71 = 1308;
              goto LABEL_88;
            }
            this->_remainingEntryData &= 0xFFFFFFFC;
            this->_pCurEntryData += v65;
          }
          if ( this->_remainingEntryData < 4 )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x528u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v78 = 1338;
LABEL_86:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v78,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v67);
            v75 = retaddr;
            v76 = v67;
            v77 = 1253;
            goto LABEL_81;
          }
          this->_rgSecondaryKeyData._Myptr[v49].dataLen = *(_DWORD *)this->_pCurEntryData;
          v53 = this->_remainingEntryData;
          if ( v53 < 4 )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x528u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v72 = -2147483637;
            v73 = 1298;
LABEL_84:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v73,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v72);
            v78 = 1342;
            goto LABEL_86;
          }
          this->_pCurEntryData += 4;
          v54 = v53 - 4;
          this->_remainingEntryData = v54;
          v55 = v54 & 3;
          if ( v55 )
          {
            v68 = 4 - v55;
            v69 = CGameEntry::VerifyAvailable(this, 4 - v55);
            v67 = v69;
            if ( v69 < 0 )
            {
              v72 = v69;
              v73 = 1308;
              goto LABEL_84;
            }
            this->_remainingEntryData &= 0xFFFFFFFC;
            this->_pCurEntryData += v68;
          }
          v56 = this->_rgSecondaryKeyData._Myptr;
          if ( v56[v49].dataLen > this->_remainingEntryData )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x528u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v75 = retaddr;
            v76 = -2147483637;
            v77 = 1255;
            goto LABEL_81;
          }
          v56[v49].data = this->_pCurEntryData;
          v57 = this->_remainingEntryData;
          dataLen = this->_rgSecondaryKeyData._Myptr[v49].dataLen;
          if ( (unsigned int)dataLen > v57 )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x528u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v74 = 1298;
            goto LABEL_80;
          }
          this->_pCurEntryData += dataLen;
          v59 = v57 - dataLen;
          this->_remainingEntryData = v59;
          v60 = v59 & 3;
          if ( (v59 & 3) != 0 )
          {
            if ( 4 - v60 > v59 )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x528u,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v74 = 1308;
LABEL_80:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v74,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v75 = retaddr;
              v76 = -2147483637;
              v77 = 1259;
              goto LABEL_81;
            }
            this->_pCurEntryData += (unsigned int)(4 - v60);
            this->_remainingEntryData = v59 & 0xFFFFFFFC;
          }
          if ( ++v49 >= (unsigned int)this->_cntSecondaryKeys )
            goto LABEL_15;
        }
        v67 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x528u,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        v70 = -2147483637;
        v71 = 1298;
LABEL_88:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v71,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v70);
        v79 = 1342;
LABEL_90:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v79,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v67);
        v75 = retaddr;
        v76 = v67;
        v77 = 1251;
        goto LABEL_81;
      }
    }
LABEL_15:
    cntAttributes = this->_cntAttributes;
    if ( cntAttributes )
    {
      v25 = 16LL * cntAttributes;
      if ( !is_mul_ok(cntAttributes, 0x10uLL) )
        v25 = -1LL;
      v26 = (CGameEntry::SecondaryKeyAttribData *)operator new[](v25, &std::nothrow);
      v27 = this->_rgAttributeData._Myptr;
      v28 = v26;
      if ( v26 != v27 )
      {
        operator delete[](v27);
        this->_rgAttributeData._Myptr = v28;
      }
      if ( !this->_rgAttributeData._Myptr )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4F3u,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147024882);
        return 2147942414LL;
      }
      v29 = 0;
      if ( this->_cntAttributes )
      {
        while ( 1 )
        {
          v30 = v29;
          this->_rgAttributeData._Myptr[v30].dataLen = 0;
          this->_rgAttributeData._Myptr[v30].data = 0LL;
          if ( this->_remainingEntryData < 4 )
          {
            v67 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x528u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v93 = 1338;
            goto LABEL_111;
          }
          this->_rgAttributeData._Myptr[v29].keyId = *(_DWORD *)this->_pCurEntryData;
          v31 = this->_remainingEntryData;
          if ( v31 < 4 )
            break;
          this->_pCurEntryData += 4;
          v32 = v31 - 4;
          this->_remainingEntryData = v32;
          v33 = v32 & 3;
          if ( v33 )
          {
            v80 = 4 - v33;
            v81 = CGameEntry::VerifyAvailable(this, 4 - v33);
            v67 = v81;
            if ( v81 < 0 )
            {
              v86 = v81;
              v87 = 1308;
              goto LABEL_109;
            }
            this->_remainingEntryData &= 0xFFFFFFFC;
            this->_pCurEntryData += v80;
          }
          v34 = this->_rgAttributeData._Myptr;
          if ( (v34[v29].keyId & 0x10000000) == 0 )
          {
            if ( this->_remainingEntryData < 4 )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x528u,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v92 = 1338;
              goto LABEL_107;
            }
            v34[v29].dataLen = *(_DWORD *)this->_pCurEntryData;
            v35 = this->_remainingEntryData;
            if ( v35 < 4 )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x528u,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v88 = -2147483637;
              v89 = 1298;
LABEL_105:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v89,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v88);
              v92 = 1342;
LABEL_107:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v92,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v67);
              v75 = retaddr;
              v76 = v67;
              v77 = 1280;
              goto LABEL_81;
            }
            this->_pCurEntryData += 4;
            v36 = v35 - 4;
            this->_remainingEntryData = v36;
            v37 = v36 & 3;
            if ( v37 )
            {
              v82 = 4 - v37;
              v83 = CGameEntry::VerifyAvailable(this, 4 - v37);
              v67 = v83;
              if ( v83 < 0 )
              {
                v88 = v83;
                v89 = 1308;
                goto LABEL_105;
              }
              this->_remainingEntryData &= 0xFFFFFFFC;
              this->_pCurEntryData += v82;
            }
            v38 = this->_rgAttributeData._Myptr;
            if ( v38[v29].dataLen > this->_remainingEntryData )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x528u,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v75 = retaddr;
              v76 = -2147483637;
              v77 = 1282;
              goto LABEL_81;
            }
            v38[v29].data = this->_pCurEntryData;
            v39 = this->_remainingEntryData;
            v40 = this->_rgAttributeData._Myptr[v29].dataLen;
            if ( (unsigned int)v40 > v39 )
            {
              v67 = -2147483637;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x528u,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v90 = -2147483637;
              v91 = 1298;
              goto LABEL_102;
            }
            this->_pCurEntryData += v40;
            v41 = v39 - v40;
            this->_remainingEntryData = v41;
            v42 = v41 & 3;
            if ( v42 )
            {
              v84 = 4 - v42;
              v85 = CGameEntry::VerifyAvailable(this, 4 - v42);
              v67 = v85;
              if ( v85 < 0 )
              {
                v90 = v85;
                v91 = 1308;
LABEL_102:
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  v91,
                  "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  v90);
                v75 = retaddr;
                v76 = v67;
                v77 = 1286;
                goto LABEL_81;
              }
              this->_remainingEntryData &= 0xFFFFFFFC;
              this->_pCurEntryData += v84;
            }
          }
          if ( ++v29 >= this->_cntAttributes )
            return 0LL;
        }
        v67 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x528u,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        v86 = -2147483637;
        v87 = 1298;
LABEL_109:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v87,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v86);
        v93 = 1342;
LABEL_111:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v93,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v67);
        v75 = retaddr;
        v76 = v67;
        v77 = 1274;
LABEL_81:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          v75,
          v77,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v76);
        return v67;
      }
    }
    return 0LL;
  }
}
