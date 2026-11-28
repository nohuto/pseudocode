/*
 * XREFs of ?Execute@CRunAsNewUser@@UEAAJXZ @ 0x180227520
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180227A7C (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CRunAsNewUser::Execute(char **this, __int64 a2, const struct _GUID *a3)
{
  int SelectedItem; // esi
  char *v5; // rax
  char *v6; // rbx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *v9; // [rsp+28h] [rbp-30h] BYREF

  SelectedItem = CExecuteCommandBase::_GetSelectedItem((CExecuteCommandBase *)(this - 2), 0, a3, &v9);
  if ( SelectedItem >= 0 )
  {
    SelectedItem = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v9 + 40LL))(v9, 2147647488LL, &pv);
    if ( SelectedItem < 0 )
    {
LABEL_19:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      return (unsigned int)SelectedItem;
    }
    v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0xC80);
    v6 = v5;
    if ( !v5 )
    {
      SelectedItem = -2147024882;
      goto LABEL_18;
    }
    SelectedItem = StringCchCopyW(v5 + 112, 260LL, (char *)pv);
    if ( SelectedItem >= 0 )
    {
      if ( (*((_BYTE *)this + 28) & 4) != 0 )
        SelectedItem = StringCchCopyW(v6 + 632, 1024LL, this[7]);
      else
        *((_WORD *)v6 + 316) = 0;
      if ( SelectedItem >= 0 )
      {
        if ( *((char *)this + 28) >= 0 )
          *((_WORD *)v6 + 1340) = 0;
        else
          SelectedItem = StringCchCopyW(v6 + 2680, 260LL, this[8]);
        if ( SelectedItem >= 0 )
        {
          if ( SHCreateThread(CRunAsNewUser::s_RunAsThreadProc, v6, 0xCu, 0LL) )
          {
            SelectedItem = 0;
LABEL_18:
            CoTaskMemFree(pv);
            goto LABEL_19;
          }
          SelectedItem = ResultFromKnownLastError();
          if ( SelectedItem >= 0 )
            goto LABEL_18;
        }
      }
    }
    CZeroInitNew::operator delete(v6);
    goto LABEL_18;
  }
  return (unsigned int)SelectedItem;
}
