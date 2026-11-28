/*
 * XREFs of ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180154210
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180153E40 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180154084 (-_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804BB7C8 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall CNewMenu::_CreateItem(
        IUnknown **this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        struct NEWFILEINFO *a4,
        LPCWCH *a5)
{
  int *v5; // r14
  char v6; // bp
  int v8; // r15d
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h]

  v5 = (int *)&unk_1805B52A8;
  v6 = 0;
  v8 = 0;
  while ( !v6 )
  {
    if ( CompareStringOrdinal(a5[3], -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
    {
      LODWORD(v15) = 0;
      _Fire_CommandHandlerInvokeTelemetry(*v5, 0, v12, 2, 0LL, this[1], v15);
      v6 = 1;
    }
    ++v8;
    v5 += 8;
    if ( (unsigned __int64)v8 >= 3 )
    {
      if ( !v6 )
      {
        LODWORD(v15) = 0;
        _Fire_CommandHandlerInvokeTelemetry(16432, 0, v12, 2, 0LL, this[1], v15);
      }
      break;
    }
  }
  if ( *(int *)a4 < 2 || *(_DWORD *)a4 != 5 && *(int *)a4 > 3 )
    return CNewMenu::_CreateFromStorage((CNewMenu *)this, (HWND)a2, a3, a4, (struct NEWOBJECTINFO *)a5);
  if ( ((_DWORD)a5[2] & 0x100) == 0 )
    return CNewMenu::_CreateFileOrFolder((CNewMenu *)this, a2, a3, a4, (struct NEWOBJECTINFO *)a5);
  v14 = *((_QWORD *)a4 + 4);
  if ( v14 )
    return (*(__int64 (__fastcall **)(__int64, struct _GUID *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(
             v14,
             a2,
             *((unsigned int *)this + 28),
             0LL);
  else
    return 2147942487LL;
}
