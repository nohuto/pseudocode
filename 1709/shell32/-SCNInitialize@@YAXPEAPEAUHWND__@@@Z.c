/*
 * XREFs of ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x18008B660
 * Callers:
 *     _SCNGetWindow @ 0x18002FF3C (_SCNGetWindow.c)
 * Callees:
 *     ??0CChangeNotify@@QEAA@PEAPEAUHWND__@@@Z @ 0x180037424 (--0CChangeNotify@@QEAA@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18023D090 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 */

void __fastcall SCNInitialize(HWND *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  CChangeNotify *v3; // rax
  CChangeNotify *v4; // rbx
  unsigned int v5; // edx
  _RTL_CRITICAL_SECTION *v6; // rax

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  EnterCriticalSection(v2);
  if ( !*a1 || !IsWindow(*a1) )
  {
    *a1 = 0LL;
    v3 = (CChangeNotify *)operator new(0x120uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v3 )
      v4 = CChangeNotify::CChangeNotify(v3, a1);
    else
      v4 = 0LL;
    if ( v4
      && !SHCreateThread(
            (LPTHREAD_START_ROUTINE)CChangeNotify::s_ThreadProc,
            v4,
            0x218u,
            CChangeNotify::s_ThreadStartUp) )
    {
      CChangeNotify::`scalar deleting destructor'(v4, v5);
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  LeaveCriticalSection(v6);
}
