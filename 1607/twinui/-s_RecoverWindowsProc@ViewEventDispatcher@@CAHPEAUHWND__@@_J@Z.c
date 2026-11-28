/*
 * XREFs of ?s_RecoverWindowsProc@ViewEventDispatcher@@CAHPEAUHWND__@@_J@Z @ 0x180197290
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredWindowForView@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredWindowForView@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredWindowForView@@@@@@QEAAJ_K0@Z @ 0x1800088AC (-_EnsureCapacity@-$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@URecov.c)
 *     ?GetPropertyDirectlyFromWindow@LightweightPropertySet@@SAKPEAUHWND__@@PEBG@Z @ 0x18054914C (-GetPropertyDirectlyFromWindow@LightweightPropertySet@@SAKPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall ViewEventDispatcher::s_RecoverWindowsProc(HWND a1, _QWORD *a2)
{
  HWND v3; // rbx
  __int64 ModernAppWindow; // rsi
  signed int LastError; // eax
  bool v7; // sf
  const unsigned __int16 *v8; // rdx
  unsigned int PropW; // esi
  unsigned int PropertyDirectlyFromWindow; // eax
  void *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int128 v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-18h]

  v3 = a1;
  if ( (unsigned int)IsShellManagedWindow(a1, a2) && IsWindowVisible(v3) )
  {
    SetLastError(0);
    ModernAppWindow = GetModernAppWindow(v3);
    LastError = GetLastError();
    v7 = LastError < 0;
    if ( LastError > 0 )
      v7 = 1;
    if ( !v7 )
      v3 = (HWND)ModernAppWindow;
    if ( v3 )
    {
      PropW = (unsigned int)GetPropW(v3, L"Microsoft.Windows.WindowFactory.ViewId");
      if ( PropW )
      {
        PropertyDirectlyFromWindow = LightweightPropertySet::GetPropertyDirectlyFromWindow(v3, v8);
        if ( PropertyDirectlyFromWindow )
        {
          v12 = a2[1];
          *(_QWORD *)&v14 = v3;
          DWORD2(v14) = PropW;
          v15 = PropertyDirectlyFromWindow;
          if ( v12 != a2[3]
            || (int)CTSimpleArray<RecoveredWindowForView,4294967294,CTPolicyCoTaskMem<RecoveredWindowForView>,CSimpleArrayStandardCompareHelper<RecoveredWindowForView>,CSimpleArrayStandardMergeHelper<RecoveredWindowForView>>::_EnsureCapacity(
                      (__int64)a2,
                      v12 + 1,
                      v11) >= 0 )
          {
            ++a2[1];
            v13 = *a2 + 8 * (3LL * a2[1] - 3);
            if ( v13 )
            {
              *(_OWORD *)v13 = v14;
              *(_QWORD *)(v13 + 16) = v15;
            }
          }
        }
      }
    }
  }
  return 1LL;
}
