/*
 * XREFs of ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1800DD72C
 * Callers:
 *     ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1800DE040 (-GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1802EE1CC (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802EE394 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800DF428 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_GetDisplayedAndTotalCommands(
        CCommandModuleInner *this,
        int *a2,
        int *a3,
        int *a4)
{
  int v4; // edi
  int v5; // esi
  int v6; // r12d
  int i; // ebx
  _DWORD *v12; // rax
  char *Ptr; // rax
  int v14; // eax
  int v15; // edx
  const struct tagSIZE *Extent; // rax
  DirectUI::Element *v17; // [rsp+20h] [rbp-68h]
  struct DirectUI::Value *v18; // [rsp+28h] [rbp-60h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  for ( i = 0; ; ++i )
  {
    v12 = (_DWORD *)*((_QWORD *)this + 29);
    if ( v12 )
      LODWORD(v12) = *v12;
    if ( i >= (int)v12 )
      break;
    v17 = (DirectUI::Element *)*((_QWORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 29), i) + 3);
    if ( v17 )
    {
      Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 29), i);
      v14 = IsRightSideCommand((const struct _GUID *)(Ptr + 8));
      v15 = v6 + 1;
      if ( v14 )
        v15 = v6;
      v18 = 0LL;
      v6 = v15;
      Extent = DirectUI::Element::GetExtent(v17, &v18);
      if ( Extent->cx > 0 && Extent->cy > 0 )
        ++v4;
      ++v5;
      CValuePtr::Release(&v18);
    }
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v5;
  if ( a4 )
    *a4 = v6;
}
