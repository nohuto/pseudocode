/*
 * XREFs of ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x18040328C
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1804030F0 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180403BB4 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureScheduler(CLauncherTipContextMenu *this)
{
  HRESULT Instance; // edi
  LPVOID *ppv; // rbx
  LPVOID v3; // rcx

  Instance = 0;
  ppv = (LPVOID *)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) )
  {
    Instance = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(
                       *ppv,
                       1LL,
                       4294967294LL),
          Instance < 0) )
    {
      v3 = *ppv;
      if ( *ppv )
      {
        *ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
  return (unsigned int)Instance;
}
