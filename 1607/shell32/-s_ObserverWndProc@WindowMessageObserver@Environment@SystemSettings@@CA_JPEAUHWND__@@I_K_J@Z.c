/*
 * XREFs of ?s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800758B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ @ 0x180025340 (-Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     ?IsHighContrastOn@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544280 (-IsHighContrastOn@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

LRESULT __fastcall SystemSettings::Environment::WindowMessageObserver::s_ObserverWndProc(
        HWND a1,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  bool *v9; // rdx
  LONG_PTR v10; // rbx
  int SystemMetrics; // eax
  __int64 v13; // rcx
  char v14; // dl
  SystemSettings::Environment::EnvironmentVariable *v15; // rcx
  bool v16; // [rsp+48h] [rbp+10h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
  {
LABEL_7:
    if ( a2 == 2 )
      PostQuitMessage(0);
    return DefWindowProcW(a1, a2, a3, a4);
  }
  if ( a2 == 689 )
  {
    switch ( a3 )
    {
      case 3uLL:
        v13 = *(_QWORD *)(WindowLongPtrW + 24);
        v14 = 1;
        break;
      case 4uLL:
        v15 = (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(WindowLongPtrW + 24) + 1432LL);
        v14 = 0;
        goto LABEL_18;
      case 9uLL:
        SystemMetrics = GetSystemMetrics(4096);
        v13 = *(_QWORD *)(v10 + 24);
        v14 = SystemMetrics != 0;
        break;
      default:
        return DefWindowProcW(a1, a2, a3, a4);
    }
    v15 = (SystemSettings::Environment::EnvironmentVariable *)(v13 + 1432);
LABEL_18:
    SystemSettings::Environment::EnvironmentVariable::Set(v15, v14);
    return DefWindowProcW(a1, a2, a3, a4);
  }
  if ( a2 == 794 )
  {
    if ( (int)SystemSettings::Environment::IsHighContrastOn((SystemSettings::Environment *)&v16, v9) < 0 )
      return DefWindowProcW(a1, a2, a3, a4);
    v14 = v16;
    v15 = (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 696LL);
    goto LABEL_18;
  }
  if ( a2 != 537 )
  {
    if ( a2 == 126 )
      SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(WindowLongPtrW + 24) + 1976LL));
    goto LABEL_7;
  }
  if ( a3 == 7 )
  {
    SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(WindowLongPtrW + 24) + 1976LL));
    SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 280LL));
    SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 312LL));
    SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 376LL));
    SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 408LL));
    SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 440LL));
    SystemSettings::Environment::EnvironmentVariable::Update((SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)(v10 + 24) + 344LL));
  }
  return DefWindowProcW(a1, a2, a3, a4);
}
