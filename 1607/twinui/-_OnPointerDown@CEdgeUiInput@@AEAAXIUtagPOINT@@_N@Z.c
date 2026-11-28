/*
 * XREFs of ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18034EF50
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18000C600 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E938 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerDown(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3, char a4)
{
  __int64 v7; // rbx
  _QWORD *v8; // r15
  __int64 v9; // r8
  HWND v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h] BYREF
  char v16; // [rsp+90h] [rbp+30h] BYREF
  struct tagPOINT v17; // [rsp+A0h] [rbp+40h]

  v17 = a3;
  if ( !*((_WORD *)this + 68) )
  {
    v15 = 0LL;
    *((_BYTE *)this + 137) = 1;
    *((struct tagPOINT *)this + 22) = a3;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                &v15) >= 0 )
    {
      v12 = 0LL;
      v7 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v8 = (_QWORD *)((char *)this + 80);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
      LOBYTE(v9) = a4;
      if ( (*(int (__fastcall **)(__int64, char *, __int64, struct tagPOINT, char *, char *, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             (char *)this + 16,
             v9,
             v17,
             &v16,
             (char *)this + 80,
             &v12) < 0
        || v16 )
      {
        *((_BYTE *)this + 144) = 0;
        CEdgeUiInput::_CancelTouchDrag(this);
      }
      else
      {
        if ( a4 )
        {
          *((_BYTE *)this + 144) = 0;
          *((_BYTE *)this + 142) = 0;
          CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
        }
        v10 = (HWND)*((_QWORD *)this + 16);
        Point = (tagPOINT)*((_QWORD *)this + 22);
        ClientToScreen(v10, &Point);
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v8 + 24LL))(*v8, a2, Point);
        if ( v11 )
        {
          if ( v11 == 2 )
          {
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 10, &v12);
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v8 + 24LL))(*v8, a2, Point);
          }
          if ( v11 )
          {
            CEdgeUiInput::_CancelTouchDrag(this);
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 48LL))(v15, (char *)this + 16);
          }
        }
        else if ( v12 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 11, &v12);
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 11))(
                 *((_QWORD *)this + 11),
                 &GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132,
                 &v14) < 0
            || (*(int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v14 + 24LL))(v14, a2, Point) < 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
}
