/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18000C510
 * Callers:
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18000C600 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18000CB00 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180065580 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180065680 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, char a2)
{
  IUnknown *v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(void *, CEdgeUiInput *, __int64, char *); // rax
  char *v7; // r9
  int v8; // eax
  void *v9; // rcx
  __int64 (__fastcall *v10)(CRawInputProvider *__hidden, unsigned int); // rax
  __int64 v11; // rdx
  int v12; // eax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 141) != a2 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v4,
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           &ppvOut) >= 0 )
    {
      v5 = *(_QWORD *)ppvOut;
      if ( a2 )
      {
        v6 = *(__int64 (__fastcall **)(void *, CEdgeUiInput *, __int64, char *))(v5 + 24);
        v7 = (char *)this + 148;
        if ( (char *)v6 == (char *)CRawInputProvider::RegisterForRawInput )
          v8 = CRawInputProvider::RegisterForRawInput(ppvOut, this, 15LL, v7);
        else
          v8 = v6(ppvOut, this, 15LL, v7);
        if ( v8 >= 0 )
          *((_BYTE *)this + 141) = a2;
      }
      else
      {
        v10 = *(__int64 (__fastcall **)(CRawInputProvider *__hidden, unsigned int))(v5 + 32);
        v11 = *((unsigned int *)this + 37);
        if ( v10 == CRawInputProvider::UnregisterForRawInput )
          v12 = CRawInputProvider::UnregisterForRawInput((CRawInputProvider *)ppvOut, v11);
        else
          v12 = v10((CRawInputProvider *)ppvOut, v11);
        if ( v12 >= 0 )
        {
          *((_DWORD *)this + 37) = 0;
          *((_BYTE *)this + 141) = 0;
        }
      }
    }
    v9 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
}
