/*
 * XREFs of ?GetRecycleBinUrl@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x180389920
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CStorageProviderInfo::GetRecycleBinUrl(CStorageProviderInfo *this, char **a2)
{
  const WCHAR *v2; // r8
  unsigned __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v2 = (const WCHAR *)*((_QWORD *)this + 14);
  if ( !v2 )
    return 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, v3, v7, a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x16C,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
