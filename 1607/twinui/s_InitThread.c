/*
 * XREFs of s_InitThread @ 0x180165B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x180165B9C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1804C73E0 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall s_InitThread(CSettingsFlow *a1)
{
  _QWORD *v2; // rax
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  unsigned int v5; // edx
  int ControllerInUIThread; // edi
  UIThreadInvoker *v8; // rcx

  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0;
  v4 = v2;
  if ( v2 )
  {
    *v2 = SHCreateWorkerWindowW(UIThreadInvoker::s_MessengerProc, -3LL, 0LL, 0LL, 0LL, v2);
    *((_BYTE *)v4 + 8) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)a1 + 11) = v4;
  if ( v4 )
  {
    ControllerInUIThread = CSettingsFlow::_CreateControllerInUIThread(a1);
    if ( ControllerInUIThread < 0 )
    {
      v8 = (UIThreadInvoker *)*((_QWORD *)a1 + 11);
      if ( v8 )
        UIThreadInvoker::`scalar deleting destructor'(v8, v5);
      *((_QWORD *)a1 + 11) = 0LL;
    }
  }
  else
  {
    ControllerInUIThread = -2147024882;
  }
  *((_DWORD *)a1 + 26) = ControllerInUIThread;
  LOBYTE(v3) = ControllerInUIThread < 0;
  return v3;
}
