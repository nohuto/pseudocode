/*
 * XREFs of ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x18030089C
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017C810 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180262B90 (-FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1803015B0 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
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
      v12 = 941LL;
    }
    else
    {
      v12 = 938LL;
    }
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
      (const char *)(unsigned int)started);
    return v11;
  }
  if ( v6 || WaitForSingleObjectEx(v4, 0, 0) )
  {
    wil::details::in1diag3::FailFast_Unexpected(retaddr, 1717LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v7);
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
      v12 = 946LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
