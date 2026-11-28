/*
 * XREFs of ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EC10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_18026D4D4 @ 0x18026D4D4 (sub_18026D4D4.c)
 *     sub_18026DA90 @ 0x18026DA90 (sub_18026DA90.c)
 *     ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180274200 (-_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::EnumSubCommands(
        COpenWithExplorerCommand *this,
        struct IEnumExplorerCommand **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rdx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rcx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  if ( COpenWithExplorerCommand::_GetSelectedItem((COpenWithExplorerCommand *)((char *)this - 16), &v9) < 0 )
  {
    v5 = sub_18026D4D4(v4, a2);
  }
  else
  {
    v8 = v9;
    v5 = sub_18026DA90((__int64 *)&v8, v3, a2);
  }
  v6 = v5;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return v6;
}
