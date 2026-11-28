/*
 * XREFs of ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1803BE14C
 * Callers:
 *     ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x1803C0390 (-_InitializeProjectContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<ProjectFlow>(
        CDevicesFlow *this,
        CTSmartPtr<ProjectFlow,CTContainer_PolicyNewMem> *spContract,
        unsigned int (__fastcall *a3)(void *),
        bool pfnInitProc)
{
  __int64 v4; // rbx
  char *v7; // rax
  char *v8; // rdi
  ProjectFlow *obj; // rcx
  int v10; // ecx

  v4 = 0LL;
  if ( spContract->_obj )
  {
    spContract->_obj->contractSupportInfo.fEvaluationComplete = 0;
  }
  else
  {
    v7 = (char *)operator new(0x20uLL, &std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x20uLL);
      *(_WORD *)v8 = 0;
      v8[2] = 0;
      *(_QWORD *)(v8 + 4) = 0LL;
      v8[12] = 0;
      *((_DWORD *)v8 + 4) = 0;
    }
    else
    {
      v8 = 0LL;
    }
    obj = spContract->_obj;
    spContract->_obj = 0LL;
    operator delete(obj);
    spContract->_obj = (ProjectFlow *)v8;
    v10 = 0;
    if ( v8 )
    {
      do
        *(&this->_spProjectContract._obj->contractSupportInfo.fAppSupport + v4++) = 1;
      while ( v4 < 2 );
      this->_fProjectFlowReady = 1;
    }
    else
    {
      v10 = -2147024882;
    }
    LODWORD(v4) = v10;
  }
  return (unsigned int)v4;
}
