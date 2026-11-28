/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000C820
 * Callers:
 *     ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x18000B680 (-BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z.c)
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000C8C4 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, struct IImmersiveApplication *a2)
{
  char *v2; // rdi
  _DWORD *v4; // r9
  unsigned int v5; // edx
  unsigned int v6; // ebx
  __int64 v8; // r8
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = (char *)this - 16;
  v4 = dword_18067AFC8;
  v5 = -2147467259;
  v6 = dword_18067AFC8[*((int *)this + 26)];
  if ( *((_DWORD *)this + 26) == 3 )
  {
    v6 = 4;
  }
  else if ( *((_DWORD *)v2 + 30) == 2 )
  {
    v6 = 5;
  }
  if ( v6 != -1 && !*((_QWORD *)this + 18) )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v10);
      v9 = v10;
      v8 = v10;
    }
    else
    {
      v8 = *((_QWORD *)this + 21);
    }
    LOBYTE(v4) = 1;
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge(v2, v6, v8, v4, 1, 1, v9);
  }
  return v5;
}
