/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_::Invoke @ 0x1801A5F20
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18019FF48 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_::Invoke(
        Windows::UI::Popups::IUICommand *arg1)
{
  signed int v2; // ebx

  LODWORD(arg1[3].Release) = 4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_UnhideItem_Start);
  v2 = (*((__int64 (__fastcall **)(Windows::UI::Popups::IUICommand_vtbl *, _QWORD))arg1[2].QueryInterface + 9))(
         arg1[2].__vftable,
         0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_UnhideItem_Stop);
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return (unsigned int)v2;
}
