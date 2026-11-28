/*
 * XREFs of ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18034EE80
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E8D8 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnMouseUp(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v3; // rdi
  HWND v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 136) )
  {
    v3 = (__int64 *)((char *)this + 96);
    if ( *((_QWORD *)this + 12) )
    {
      *((_BYTE *)this + 136) = 0;
      v4 = (HWND)*((_QWORD *)this + 16);
      Point = a2;
      ClientToScreen(v4, &Point);
      (*(void (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 88LL))(*v3, Point);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Commit);
      v5 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                  &v5) >= 0 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 96LL))(v5, (char *)this + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
    CEdgeUiInput::_CancelMouseDrag(this);
  }
}
