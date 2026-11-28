/*
 * XREFs of ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800DBAB8
 * Callers:
 *     _SCNGetWindow @ 0x180108574 (_SCNGetWindow.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CChangeNotify@@QEAA@PEAPEAUHWND__@@@Z @ 0x1800FF104 (--0CChangeNotify@@QEAA@PEAPEAUHWND__@@@Z.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x180286808 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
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
    v3 = (CChangeNotify *)DirectUI::HAllocAndZero((DirectUI *)0x120);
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
