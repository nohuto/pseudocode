/*
 * XREFs of ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x180148E60
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180148FA4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x18014A438 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoComplete::_StartSearch(CAutoComplete *this, const unsigned __int16 *a2)
{
  unsigned int started; // ebx
  HWND v5; // rcx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v8; // [rsp+30h] [rbp-30h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &ShellTraceId_Browseui_AutoComplete_StartSearch_Start, a2);
  started = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v5 = (HWND)*((_QWORD *)this + 160);
    if ( v5 )
      SendMessageW(v5, 0x102Fu, 0LL, 0LL);
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 148);
    ppidl = 0LL;
    if ( v6 )
    {
      v11 = 0LL;
      if ( (**v6)(v6, &GUID_2ce15729_376f_4372_ad30_4148a6326ee8, &v11) >= 0 )
      {
        punk = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v11 + 88LL))(
               v11,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &punk) >= 0 )
          SHGetIDListFromObject(punk, &ppidl);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
      }
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    started = CACJobManager::StartSearch(
                *((CACJobManager **)this + 8),
                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                a2,
                *((struct IEnumString **)this + 146),
                *((struct IACList **)this + 147),
                *((_DWORD *)this + 312),
                v8);
    CoTaskMemFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &ShellTraceId_Browseui_AutoComplete_StartSearch_Stop, a2);
  return started;
}
