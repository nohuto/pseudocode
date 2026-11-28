/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1802DE650
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802DE090 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1802E05D4 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800993F8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     IsProgramAccessEnabled @ 0x1801EA8D8 (IsProgramAccessEnabled.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, char a2)
{
  UINT v3; // r14d
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char *v8; // r10
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r11
  __int16 v12; // bp
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r9
  const WCHAR *v15; // r8
  __int64 v16; // rax
  __int64 v17; // r8
  char *v18; // r10
  int v19; // r9d
  __int64 v20; // r11
  __int16 v21; // bp
  unsigned __int64 v22; // rbx
  char *v23; // rdx
  int v24; // ebx
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-C8h]
  __int64 v30; // [rsp+20h] [rbp-C8h]
  LPVOID pv; // [rsp+30h] [rbp-B8h] BYREF
  void *v32; // [rsp+38h] [rbp-B0h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  if ( (a2 & 2) == 0 )
  {
    if ( (a2 & 4) == 0 )
      return 2147942487LL;
    *((_QWORD *)this + 2) = 0LL;
    v3 = 17426;
    if ( !is_mul_ok(0x13uLL, 2uLL) )
      return 2147942934LL;
    v16 = (__int64)CoTaskMemAlloc(0x26uLL);
    *((_QWORD *)this + 2) = v16;
    v6 = v16;
    if ( v16 )
    {
      v17 = 19LL;
      v18 = (char *)L"MSLegacyDVDHandler" - v16;
      v19 = 0;
      v10 = 0LL;
      while ( 1 )
      {
        v20 = v17 - 1;
        if ( v17 == 1 )
          break;
        v21 = *(_WORD *)&v18[v16];
        if ( !v21 )
          break;
        *(_WORD *)v16 = v21;
        ++v10;
        v16 += 2LL;
        --v17;
        if ( !v20 )
          goto LABEL_27;
      }
      if ( v17 )
        goto LABEL_28;
LABEL_27:
      v16 -= 2LL;
      v19 = -2147024774;
      --v10;
LABEL_28:
      v22 = 19 - v10;
      *(_WORD *)v16 = 0;
      if ( v19 >= 0 && v22 > 1 && 2 * v22 > 2 )
        memset_0((void *)(v6 + 2 * (v10 + 1)), 0, 2 * v22 - 2);
      v14 = 3LL;
      v15 = L"DVD";
      goto LABEL_33;
    }
    return 2147942414LL;
  }
  *((_QWORD *)this + 2) = 0LL;
  v3 = 17425;
  if ( !is_mul_ok(0x17uLL, 2uLL) )
    return 2147942934LL;
  v5 = (__int64)CoTaskMemAlloc(0x2EuLL);
  *((_QWORD *)this + 2) = v5;
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  v7 = 23LL;
  v8 = (char *)L"MSLegacyAudioCDHandler" - v5;
  v9 = 0;
  v10 = 0LL;
  while ( 1 )
  {
    v11 = v7 - 1;
    if ( v7 == 1 )
      break;
    v12 = *(_WORD *)&v8[v5];
    if ( !v12 )
      break;
    *(_WORD *)v5 = v12;
    ++v10;
    v5 += 2LL;
    --v7;
    if ( !v11 )
      goto LABEL_11;
  }
  if ( v7 )
    goto LABEL_12;
LABEL_11:
  v5 -= 2LL;
  v9 = -2147024774;
  --v10;
LABEL_12:
  v13 = 23 - v10;
  *(_WORD *)v5 = 0;
  if ( v9 >= 0 && v13 > 1 && 2 * v13 > 2 )
    memset_0((void *)(v6 + 2 * (v10 + 1)), 0, 2 * v13 - 2);
  v14 = 7LL;
  v15 = L"AudioCD";
LABEL_33:
  result = _AllocStringWorker<CTCoAllocPolicy>(v10, v6, v15, v14, v29, (char **)this + 6);
  if ( (int)result >= 0 )
  {
    v23 = (char *)*((_QWORD *)this + 6);
    v32 = 0LL;
    v24 = AssocElemCreateForClass(&CLSID_AssocProgidElement, v23, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v32);
    if ( v24 >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v32 + 24LL))(
              v32,
              33619975LL,
              0LL,
              &pv);
      if ( v24 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( LoadStringW(g_hinst, v3, Buffer, 64) )
          {
            v26 = -1LL;
            do
              ++v26;
            while ( Buffer[v26] );
            v24 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v25, Buffer, v26, v30, (char **)this + 3);
          }
          if ( v24 >= 0 )
          {
            v24 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v32 + 24LL))(
                    v32,
                    35061768LL,
                    0LL,
                    (char *)this + 32);
            if ( v24 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v24 = _AllocStringWorker<CTCoAllocPolicy>(v28, v27, &pszPath, 0LL, v30, (char **)this + 16);
              if ( v24 >= 0 )
              {
                v24 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v32 + 24LL))(
                        v32,
                        33619975LL,
                        0LL,
                        (char *)this + 40);
                if ( v24 >= 0 )
                {
                  v24 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v32 + 24LL))(
                          v32,
                          34013184LL,
                          0LL,
                          (char *)this + 64);
                  if ( v24 >= 0 )
                    v24 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v32 + 24LL))(
                            v32,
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
          v24 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v32);
    return (unsigned int)v24;
  }
  return result;
}
