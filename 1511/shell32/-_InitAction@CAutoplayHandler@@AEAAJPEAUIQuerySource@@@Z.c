/*
 * XREFs of ?_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180307730
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180303F60 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __fastcall CAutoplayHandler::_InitAction(CAutoplayHandler *this, struct IQuerySource *a2)
{
  PCWSTR *v2; // r14
  HRESULT result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-248h]
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-238h] BYREF

  v2 = (PCWSTR *)((char *)this + 24);
  result = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const WCHAR *, char *))(*(_QWORD *)a2 + 32LL))(
             a2,
             *((_QWORD *)this + 2),
             L"Action",
             (char *)this + 24);
  if ( result >= 0 )
  {
    result = SHLoadIndirectString(*v2, pszOutBuf, 0x104u, 0LL);
    if ( result >= 0 )
    {
      CoTaskMemFree((LPVOID)*v2);
      v6 = -1LL;
      do
        ++v6;
      while ( pszOutBuf[v6] );
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszOutBuf, v6, v7, (char **)v2);
    }
  }
  return result;
}
