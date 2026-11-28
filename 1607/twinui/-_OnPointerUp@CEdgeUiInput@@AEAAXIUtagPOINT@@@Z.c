/*
 * XREFs of ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18034F16C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E938 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerUp(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 *v5; // rdi
  HWND v6; // rcx
  __int64 v7; // rcx
  tagPOINT Point; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 137) )
  {
    v5 = (__int64 *)((char *)this + 80);
    if ( *((_QWORD *)this + 10) )
    {
      *((_BYTE *)this + 137) = 0;
      v6 = (HWND)*((_QWORD *)this + 16);
      Point = a3;
      ClientToScreen(v6, &Point);
      (*(void (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 48LL))(*v5, a2, Point);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Commit);
      v7 = *((_QWORD *)this + 11);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v7 + 48LL))(v7, a2, Point);
      v9 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                  &v9) >= 0 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 48LL))(v9, (char *)this + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    CEdgeUiInput::_CancelTouchDrag(this);
  }
}
