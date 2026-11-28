/*
 * XREFs of ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x1800E4F50
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800E3A74 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E3FE0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_GetElementText(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        const unsigned __int16 **a3)
{
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v9 = 0;
  do
  {
    if ( (unsigned int)(v6 - 3) <= 1 )
      break;
    if ( v6 == 15 )
      break;
    v7 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v9);
    v6 = v9;
    v5 = v7;
  }
  while ( !v7 );
  if ( v5 || v6 == 15 )
    return 2147500037LL;
  else
    return ((__int64 (__fastcall *)(struct IXmlReader *, const unsigned __int16 **, _QWORD))a2->lpVtbl->GetValue)(
             a2,
             a3,
             0LL);
}
