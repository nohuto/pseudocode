/*
 * XREFs of ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x18029B0E4
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18029AD90 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180228EA0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x18029C128 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 */

__int64 __fastcall CFSIDLData::GetEnterpriseIdForSelection(CFSIDLData *this, char **a2)
{
  HANDLE *v2; // rsi
  void *v4; // rbx
  DWORD v6; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int started; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  LPDWORD lpdwindex; // [rsp+20h] [rbp-38h]
  DWORD dwindex; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (HANDLE *)((char *)this + 2160);
  *a2 = 0LL;
  v4 = (void *)*((_QWORD *)this + 270);
  if ( !v4 || (v6 = WaitForSingleObjectEx(*((HANDLE *)this + 270), 0, 0), v6 == 258) )
  {
    started = CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(this);
    v11 = started;
    if ( started >= 0 )
    {
      started = CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v2, &dwindex);
      v11 = started;
      if ( started >= 0 )
        goto LABEL_11;
      v12 = 953LL;
    }
    else
    {
      v12 = 950LL;
    }
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\fsdata.cpp",
      (const char *)(unsigned int)started);
    return v11;
  }
  if ( v6 || WaitForSingleObjectEx(v4, 0, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1234LL, (__int64)"internal\\sdk\\inc\\wil\\resource.h", v7);
    __debugbreak();
  }
LABEL_11:
  v14 = (const WCHAR *)*((_QWORD *)this + 269);
  if ( v14 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    started = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v14, v15, (__int64)lpdwindex, a2);
    v11 = started;
    if ( started < 0 )
    {
      v12 = 958LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
