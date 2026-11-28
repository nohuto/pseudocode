/*
 * XREFs of ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18015BDF8
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180149010 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18015ACD8 (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18015AFE0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x1803893D8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 * Callees:
 *     ?IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z @ 0x180095C90 (-IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::IsDesktopApp(LPCWCH *this, struct IImmersiveApplication *a2)
{
  __int64 (__fastcall *v2)(LPCWCH *, const WCHAR *, int *); // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( this )
  {
    v2 = (__int64 (__fastcall *)(LPCWCH *, const WCHAR *, int *))*((_QWORD *)*this + 11);
    if ( v2 == CImmersiveApp::IsEqualByAppId )
      CImmersiveApp::IsEqualByAppId(this, L"Microsoft.Windows.Desktop", &v4);
    else
      v2(this, L"Microsoft.Windows.Desktop", &v4);
  }
  return (unsigned int)v4;
}
