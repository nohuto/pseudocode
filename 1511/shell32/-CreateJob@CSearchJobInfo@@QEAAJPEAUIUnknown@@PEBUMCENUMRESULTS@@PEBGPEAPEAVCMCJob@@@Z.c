/*
 * XREFs of ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x18048201C
 * Callers:
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x180482E38 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x180482284 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x180482408 (-NewJob@CJobInfo@@QEAAJXZ.c)
 */

__int64 __fastcall CSearchJobInfo::CreateJob(
        CSearchJobInfo *this,
        IUnknown *punk,
        const struct MCENUMRESULTS *a3,
        const unsigned __int16 *a4,
        struct CMCJob **a5)
{
  int v9; // ebp
  _DWORD *v10; // rax
  _DWORD *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-38h]

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  v11 = v10;
  if ( v10 )
  {
    g_cMCObjects += 2;
    ++g_cMCSearchJob;
    v10[10] = 1;
    v10[11] = 1;
    *(_QWORD *)v10 = &CMCSearchJob::`vftable'{for `CJobInfo'};
    *((_QWORD *)v10 + 4) = &CMCJob::`vftable'{for `IUnknown'};
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = CJobInfo::NewJob(this);
    if ( v9 >= 0 )
    {
      v9 = CJobInfo::DuplicateFrom((CJobInfo *)v11, this);
      if ( v9 >= 0 )
      {
        v11[16] = v11[4];
        *((_QWORD *)v11 + 9) = a3;
        IUnknown_Set((IUnknown **)v11 + 10, punk);
        v14 = -1LL;
        do
          ++v14;
        while ( a4[v14] );
        v9 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a4, v14, v17, (char **)v11 + 6);
        if ( v9 >= 0 )
        {
          v15 = *((_QWORD *)v11 + 4);
          *a5 = (struct CMCJob *)v11;
          (*(void (__fastcall **)(_DWORD *))(v15 + 8))(v11 + 8);
        }
      }
    }
    (*(void (__fastcall **)(_DWORD *))(*((_QWORD *)v11 + 4) + 16LL))(v11 + 8);
  }
  return (unsigned int)v9;
}
