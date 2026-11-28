/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1802DC770
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802DC1B0 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1802DE7D4 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800A3570 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     IsProgramAccessEnabled @ 0x1800BB10C (IsProgramAccessEnabled.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, char a2)
{
  UINT v3; // r13d
  char *v5; // rax
  char *v6; // rdx
  signed __int64 v7; // r9
  __int64 v8; // r8
  int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r10
  __int16 v12; // r11
  unsigned __int64 v13; // rbx
  const unsigned __int16 **v14; // r15
  int v15; // ebx
  char *v16; // rax
  char *v17; // rdx
  signed __int64 v18; // r11
  __int64 v19; // r8
  int v20; // r12d
  __int64 v21; // rcx
  __int64 v22; // r9
  __int16 v23; // r10
  unsigned __int64 v24; // r14
  char *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  signed __int64 v28; // r9
  int v29; // ebp
  __int64 v30; // rcx
  __int64 v31; // r10
  __int16 v32; // r11
  unsigned __int64 v33; // rbx
  const unsigned __int16 *v34; // rdx
  __int64 v35; // rdx
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // [rsp+20h] [rbp-D8h]
  LPVOID pv; // [rsp+30h] [rbp-C8h] BYREF
  void *v41; // [rsp+38h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-B8h] BYREF

  if ( (a2 & 2) == 0 )
  {
    if ( (a2 & 4) == 0 )
      return 2147942487LL;
    *((_QWORD *)this + 2) = 0LL;
    v3 = 17426;
    if ( !is_mul_ok(0x13uLL, 2uLL) )
      return 2147942934LL;
    v25 = (char *)CoTaskMemAlloc(0x26uLL);
    *((_QWORD *)this + 2) = v25;
    v26 = (__int64)v25;
    if ( v25 )
    {
      v27 = 19LL;
      v28 = (char *)L"MSLegacyDVDHandler" - v25;
      v29 = 0;
      v30 = 0LL;
      while ( 1 )
      {
        v31 = v27 - 1;
        if ( v27 == 1 )
          break;
        v32 = *(_WORD *)&v25[v28];
        if ( !v32 )
          break;
        *(_WORD *)v25 = v32;
        ++v30;
        v25 += 2;
        --v27;
        if ( !v31 )
          goto LABEL_42;
      }
      if ( v27 )
        goto LABEL_43;
LABEL_42:
      v25 -= 2;
      v29 = -2147024774;
      --v30;
LABEL_43:
      v33 = 19 - v30;
      *(_WORD *)v25 = 0;
      if ( v29 >= 0 && v33 > 1 && 2 * v33 > 2 )
        memset_0((void *)(v26 + 2 * (v30 + 1)), 0, 2 * v33 - 2);
      v14 = (const unsigned __int16 **)((char *)this + 48);
      v15 = _AllocStringWorker<CTCoAllocPolicy>(v30, v26, L"DVD", 3uLL, v39, (char **)this + 6);
      goto LABEL_48;
    }
    return 2147942414LL;
  }
  *((_QWORD *)this + 2) = 0LL;
  v3 = 17425;
  if ( !is_mul_ok(0x17uLL, 2uLL) )
    return 2147942934LL;
  v5 = (char *)CoTaskMemAlloc(0x2EuLL);
  *((_QWORD *)this + 2) = v5;
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  v7 = (char *)L"MSLegacyAudioCDHandler" - v5;
  v8 = 23LL;
  v9 = 0;
  v10 = 0LL;
  while ( 1 )
  {
    v11 = v8 - 1;
    if ( v8 == 1 )
      break;
    v12 = *(_WORD *)&v5[v7];
    if ( !v12 )
      break;
    *(_WORD *)v5 = v12;
    ++v10;
    v5 += 2;
    --v8;
    if ( !v11 )
      goto LABEL_11;
  }
  if ( v8 )
    goto LABEL_12;
LABEL_11:
  v5 -= 2;
  v9 = -2147024774;
  --v10;
LABEL_12:
  v13 = 23 - v10;
  *(_WORD *)v5 = 0;
  if ( v9 >= 0 && v13 > 1 && 2 * v13 > 2 )
    memset_0(&v6[2 * v10 + 2], 0, 2 * v13 - 2);
  *((_QWORD *)this + 6) = 0LL;
  v14 = (const unsigned __int16 **)((char *)this + 48);
  if ( is_mul_ok(8uLL, 2uLL) )
  {
    v16 = (char *)CoTaskMemAlloc(0x10uLL);
    *v14 = (const unsigned __int16 *)v16;
    v17 = v16;
    if ( v16 )
    {
      v18 = (char *)L"AudioCD" - v16;
      v15 = 0;
      v19 = 8LL;
      v20 = 0;
      v21 = 0LL;
      while ( 1 )
      {
        v22 = v19 - 1;
        if ( v19 == 1 )
          break;
        v23 = *(_WORD *)&v16[v18];
        if ( !v23 )
          break;
        *(_WORD *)v16 = v23;
        ++v21;
        v16 += 2;
        --v19;
        if ( !v22 )
          goto LABEL_25;
      }
      if ( v19 )
        goto LABEL_26;
LABEL_25:
      v16 -= 2;
      v20 = -2147024774;
      --v21;
LABEL_26:
      v24 = 8 - v21;
      *(_WORD *)v16 = 0;
      if ( v20 >= 0 && v24 > 1 && 2 * v24 > 2 )
        memset_0(&v17[2 * v21 + 2], 0, 2 * v24 - 2);
    }
    else
    {
      v15 = -2147024882;
    }
  }
  else
  {
    v15 = -2147024362;
  }
LABEL_48:
  if ( v15 >= 0 )
  {
    v34 = *v14;
    v41 = 0LL;
    v15 = AssocElemCreateForClass(&CLSID_AssocProgidElement, v34, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v41);
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v41 + 24LL))(
              v41,
              33619975LL,
              0LL,
              &pv);
      if ( v15 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( LoadStringW(g_hinst, v3, Buffer, 64) )
          {
            v36 = -1LL;
            do
              ++v36;
            while ( Buffer[v36] );
            v15 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v35, Buffer, v36, v39, (char **)this + 3);
          }
          if ( v15 >= 0 )
          {
            v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v41 + 24LL))(
                    v41,
                    35061768LL,
                    0LL,
                    (char *)this + 32);
            if ( v15 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v15 = _AllocStringWorker<CTCoAllocPolicy>(v38, v37, &pszStart, 0LL, v39, (char **)this + 16);
              if ( v15 >= 0 )
              {
                v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v41 + 24LL))(
                        v41,
                        33619975LL,
                        0LL,
                        (char *)this + 40);
                if ( v15 >= 0 )
                {
                  v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v41 + 24LL))(
                          v41,
                          34013184LL,
                          0LL,
                          (char *)this + 64);
                  if ( v15 >= 0 )
                    v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v41 + 24LL))(
                            v41,
                            34013195LL,
                            0LL,
                            (char *)this + 56);
                }
              }
            }
          }
        }
        else
        {
          v15 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v41);
  }
  return (unsigned int)v15;
}
