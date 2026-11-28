/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x18006FD00
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000ACD0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x18000BCD4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18000CB00 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x18006FA30 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DismissedUI(CEdgeUiManager *a1, int a2, int a3)
{
  int v3; // ebx
  unsigned int v5; // edi
  unsigned __int64 v7; // rbp
  int v10; // eax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, char); // rax

  v3 = -1;
  v5 = 0;
  v7 = 0LL;
  do
  {
    if ( v7 >= *((_QWORD *)a1 + 41) )
      break;
    v10 = CEdgeUiManager::_IndexFromEdgeInput(
            (__int64)a1 - 112,
            *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)a1 + 40) + 8 * v7));
    if ( a2 )
    {
      if ( a2 == 3 )
      {
        if ( v10 == 3 )
          v3 = 3;
      }
      else if ( a2 == 4 && v10 == 2 )
      {
        v3 = 2;
      }
    }
    else if ( ((v10 - 4) & 0xFFFFFFFD) == 0 )
    {
      v3 = v10;
    }
    ++v7;
  }
  while ( v3 == -1 );
  if ( v3 == -1 )
  {
    CEdgeUiManager::UpdateEdgeWindowZorder(a1);
  }
  else
  {
    v11 = *((_QWORD *)a1 + v3 + 21);
    v12 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v11 + 72LL);
    if ( v12 == CEdgeUiInput::DismissedUI )
      return (unsigned int)CEdgeUiInput::DismissedUI(v11, a3);
    else
      return (unsigned int)v12(v11, a3);
  }
  return v5;
}
