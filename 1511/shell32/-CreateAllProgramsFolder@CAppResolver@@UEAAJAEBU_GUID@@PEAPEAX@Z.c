/*
 * XREFs of ?CreateAllProgramsFolder@CAppResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180593950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059E128 (-CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAppResolver::CreateAllProgramsFolder(CAppResolver *this, const struct _GUID *a2, void **a3)
{
  CAppResolverCacheManager *v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int AllProgramsFolder; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
  if ( !v3 )
  {
    v4 = -2147418113;
    v5 = 640LL;
    v6 = 2147549183LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(retaddr, v5, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v6);
    return v4;
  }
  AllProgramsFolder = CAppResolverCacheManager::CreateAllProgramsFolder(v3, a2, a3);
  v4 = AllProgramsFolder;
  if ( AllProgramsFolder < 0 )
  {
    v6 = (unsigned int)AllProgramsFolder;
    v5 = 644LL;
    goto LABEL_5;
  }
  return v4;
}
