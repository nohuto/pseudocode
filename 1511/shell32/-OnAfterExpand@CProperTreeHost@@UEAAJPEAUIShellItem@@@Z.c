/*
 * XREFs of ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1800A0DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A0AA8 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800D93C0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1800DD0B0 (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CompareItems @ 0x1801074EC (CompareItems.c)
 *     ConvertItemEnumMode @ 0x180118684 (ConvertItemEnumMode.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnAfterExpand(CProperTreeHost *this, struct IShellItem *a2)
{
  const struct _GUID *v4; // rdx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  void *v8; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 14) )
    SendPerfSQMNavPaneAction((CProperTreeHost *)((char *)this - 328), 1u);
  if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder()
    && (int)CProperTreeHost::_GetViewItem((IUnknown **)this - 41, v4, &v8) >= 0 )
  {
    if ( (int)ConvertItemEnumMode(1LL, v8, 0LL, &v7) >= 0 )
    {
      if ( (int)CompareItems(a2, v7, v6) >= 0 && (v6[0] & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
          *((_QWORD *)this + 10),
          v7,
          16LL,
          16LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
