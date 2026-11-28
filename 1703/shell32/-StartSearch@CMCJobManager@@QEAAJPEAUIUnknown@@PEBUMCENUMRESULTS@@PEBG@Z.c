/*
 * XREFs of ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x1803F2828
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x1803F26E0 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x1803F326C (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x1803F1BA4 (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x1803F1F0C (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?Start@CMCJob@@QEAAJXZ @ 0x1803F2658 (-Start@CMCJob@@QEAAJXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x1803F2920 (-Stop@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CMCJobManager::StartSearch(
        CMCJobManager *this,
        IUnknown *punk,
        const struct MCENUMRESULTS *a3,
        const unsigned __int16 *a4)
{
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  CMCJob *v13; // rbx
  struct CMCJob **v15; // [rsp+20h] [rbp-38h]
  CMCJob *v16; // [rsp+30h] [rbp-28h] BYREF

  v8 = 1;
  if ( (unsigned int)CMCJobManager::NeedSearch(this, a4) )
  {
    if ( !*((_DWORD *)this + 19) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v9, &Properties_MultiComplete_Match_Start);
    CJobInfo::Stop(this);
    CoTaskMemFree(*((LPVOID *)this + 8));
    v12 = -1LL;
    do
      ++v12;
    while ( a4[v12] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a4, v12, (__int64)v15, (char **)this + 8);
    if ( v8 >= 0 )
    {
      if ( *((_DWORD *)this + 19) )
      {
        *((_DWORD *)this + 18) = 1;
      }
      else
      {
        v8 = CSearchJobInfo::CreateJob(this, punk, a3, a4, &v16);
        if ( v8 >= 0 )
        {
          v13 = v16;
          v8 = CMCJob::Start(v16);
          (*(void (__fastcall **)(__int64))(*((_QWORD *)v13 + 4) + 16LL))((__int64)v13 + 32);
        }
      }
    }
  }
  return (unsigned int)v8;
}
