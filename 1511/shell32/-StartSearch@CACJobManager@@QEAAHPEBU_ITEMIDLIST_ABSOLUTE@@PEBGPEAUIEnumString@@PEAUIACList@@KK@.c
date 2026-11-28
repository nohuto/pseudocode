/*
 * XREFs of ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x180139F58
 * Callers:
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x180138938 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x180134E20 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CACJobManager::StartSearch(
        CACJobManager *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct IEnumString *a4,
        struct IACList *a5,
        unsigned int a6)
{
  unsigned int v7; // esi
  HANDLE *v11; // rax
  HANDLE *v12; // r14
  PWSTR v13; // rax
  HANDLE CurrentProcess; // rbx
  HANDLE v15; // rax
  void *v16; // rcx
  HANDLE EventW; // rax
  HANDLE v18; // rbx
  HANDLE v19; // rax

  v7 = 0;
  v11 = (HANDLE *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  v12 = v11;
  if ( v11 )
  {
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( a2 )
      v12[1] = ILClone(a2);
    v13 = StrDupW(a3);
    v12[2] = v13;
    if ( !v13 )
      goto LABEL_19;
    *v12 = (HANDLE)*((_QWORD *)this + 2);
    if ( a4 )
    {
      CurrentProcess = GetCurrentProcess();
      v15 = GetCurrentProcess();
      if ( !DuplicateHandle(v15, *((HANDLE *)this + 5), CurrentProcess, v12 + 7, 0, 1, 2u) )
        goto LABEL_19;
      ((void (__fastcall *)(struct IEnumString *))a4->lpVtbl->AddRef)(a4);
    }
    v12[3] = a4;
    if ( a5 )
      ((void (__fastcall *)(struct IACList *))a5->lpVtbl[1].Expand)(a5);
    *((_DWORD *)v12 + 10) = a6;
    v12[4] = a5;
    *((_DWORD *)v12 + 16) = 0;
    v16 = (void *)*((_QWORD *)this + 4);
    if ( v16 )
    {
      SetEvent(v16);
      CloseHandle(*((HANDLE *)this + 4));
      *((_QWORD *)this + 4) = 0LL;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 4) = EventW;
    if ( EventW )
    {
      v18 = GetCurrentProcess();
      v19 = GetCurrentProcess();
      if ( DuplicateHandle(v19, *((HANDLE *)this + 4), v18, v12 + 6, 0, 1, 2u) )
      {
        if ( (unsigned int)SHQueueUserWorkItem(sub_180136330, v12, 0LL, 0LL, 0LL, 0LL, 24) )
          return 1;
      }
    }
LABEL_19:
    CACBackgroundJobInitData::`scalar deleting destructor'((CACBackgroundJobInitData *)v12);
  }
  return v7;
}
