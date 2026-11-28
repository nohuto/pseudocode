/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180303CB0
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803036A0 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x180305CE0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     IsProgramAccessEnabled @ 0x180018A9C (IsProgramAccessEnabled.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeLegacy(char **this, __int64 a2)
{
  int v3; // ebx
  UINT v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  const WCHAR *v8; // r8
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-69h]
  __int64 v16; // [rsp+28h] [rbp-69h]
  __int64 v17; // [rsp+28h] [rbp-69h]
  LPVOID pv; // [rsp+38h] [rbp-59h] BYREF
  __int64 v19; // [rsp+40h] [rbp-51h] BYREF
  WCHAR Buffer[64]; // [rsp+48h] [rbp-49h] BYREF

  v3 = -2147024809;
  if ( (a2 & 2) != 0 )
  {
    v4 = 17425;
    v3 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, L"MSLegacyAudioCDHandler", 0x16uLL, v15, this + 2);
    if ( v3 < 0 )
      return (unsigned int)v3;
    v7 = 7LL;
    v8 = L"AudioCD";
  }
  else
  {
    if ( (a2 & 4) == 0 )
      return (unsigned int)v3;
    v4 = 17426;
    v3 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, L"MSLegacyDVDHandler", 0x12uLL, v15, this + 2);
    if ( v3 < 0 )
      return (unsigned int)v3;
    v7 = 3LL;
    v8 = L"DVD";
  }
  v3 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v8, v7, v16, this + 6);
  if ( v3 >= 0 )
  {
    v9 = (const unsigned __int16 *)this[6];
    v19 = 0LL;
    v3 = AssocElemCreateForClass(
           (__int64)&CLSID_AssocProgidElement,
           v9,
           (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           &v19);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v19 + 24LL))(
             v19,
             33619975LL,
             0LL,
             &pv);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( LoadStringW(g_hinst, v4, Buffer, 64) )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( Buffer[v11] );
            v3 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v10, Buffer, v11, v17, this + 3);
          }
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v19 + 24LL))(
                   v19,
                   35061768LL,
                   0LL,
                   (char *)this + 32);
            if ( v3 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v3 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, &pvParam, 0LL, v17, this + 16);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v19 + 24LL))(
                       v19,
                       33619975LL,
                       0LL,
                       (char *)this + 40);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v19 + 24LL))(
                         v19,
                         34013184LL,
                         0LL,
                         (char *)this + 64);
                  if ( v3 >= 0 )
                    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v19 + 24LL))(
                           v19,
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
          v3 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v19);
  }
  return (unsigned int)v3;
}
