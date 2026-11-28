/*
 * XREFs of SHELL32_CDBurn_CloseSession @ 0x18025D620
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801AD2B0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x1803CECF0 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 */

int __fastcall SHELL32_CDBurn_CloseSession(int a1)
{
  _DWORD *v2; // rax
  void *v3; // rbx
  unsigned int v4; // edx

  SHTraceSQMCount(&CDBurn_SQM_CloseSession_Command, 4327);
  v2 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *v2 = a1;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    LODWORD(v2) = SHCreateThread(CCloseSession::s_CloseThreadProc, v3, 5u, 0LL);
    if ( !(_DWORD)v2 )
      LODWORD(v2) = (unsigned int)CCloseSession::`scalar deleting destructor'((CCloseSession *)v3, v4);
  }
  return (int)v2;
}
