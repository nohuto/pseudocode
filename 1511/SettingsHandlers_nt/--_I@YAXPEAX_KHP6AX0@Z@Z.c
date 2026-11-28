/*
 * XREFs of ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18001AE08
 * Callers:
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18001AD7C (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x180064020 (--_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018AF20 (--_GCInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018AFC0 (--_ECInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018B330 (--_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018B660 (--_ECInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018B700 (--_GCInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int v4; // edi
  char *i; // rbx

  v4 = a3;
  for ( i = &a1[a2 * a3]; --v4 >= 0; a4(i) )
    i -= a2;
}
