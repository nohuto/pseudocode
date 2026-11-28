/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18034F26C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180072040 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E938 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 *v5; // rsi
  HWND v6; // rcx
  enum _TABLETMODESTATE *v7; // rdx
  TabletModeHelpers *v8; // rcx
  char IsTabletMode; // al
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rbx
  HWND v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  tagPOINT v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  struct tagPOINT v19; // [rsp+90h] [rbp+40h]
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v19 = a3;
  if ( *((_BYTE *)this + 137) )
  {
    v5 = (__int64 *)((char *)this + 80);
    if ( *((_QWORD *)this + 10) )
    {
      v6 = (HWND)*((_QWORD *)this + 16);
      Point = a3;
      ClientToScreen(v6, &Point);
      if ( !*((_BYTE *)this + 138) && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode(v8, v7);
        v10 = v19.y - *((_DWORD *)this + 45);
        if ( (IsTabletMode || !*((_BYTE *)this + 143)) && v10 > 0 && v10 > *((_DWORD *)this + 38) )
        {
          v11 = *v5;
          *((_BYTE *)this + 138) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Cancel);
          if ( *((_QWORD *)this + 11) )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
          v15 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                      &v15) >= 0 )
          {
            v20 = 0LL;
            LODWORD(v18) = 0;
            v12 = v15;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            if ( (*(int (__fastcall **)(__int64, char *, __int64 *, __int64 *))(*(_QWORD *)v12 + 40LL))(
                   v12,
                   (char *)this + 16,
                   &v20,
                   &v18) >= 0 )
            {
              Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v5, &v20);
              v13 = (HWND)*((_QWORD *)this + 16);
              v17 = (tagPOINT)*((_QWORD *)this + 22);
              ClientToScreen(v13, &v17);
              if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 32LL))(
                     *v5,
                     v17,
                     a2,
                     Point)
                || (_DWORD)v18 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 48LL))(v15, (char *)this + 16);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      if ( *v5 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 40LL))(*v5, a2, Point)
          || (v14 = *((_QWORD *)this + 11)) != 0
          && (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v14 + 40LL))(v14, a2, Point) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v18 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                      &v18) >= 0 )
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 48LL))(v18, (char *)this + 16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
      }
    }
  }
}
