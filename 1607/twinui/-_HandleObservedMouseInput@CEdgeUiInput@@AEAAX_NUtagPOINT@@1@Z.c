/*
 * XREFs of ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18000C338
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x18000C3F0 (-ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z.c)
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x18000C420 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x18034E7E0 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18000B0F0 (-ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z.c)
 *     ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x18000B130 (-ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18000C600 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18000C6BC (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_HandleObservedMouseInput(
        CEdgeUiInput *this,
        char a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  bool v5; // cl
  CEdgeInvoker *v6; // r10
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v8; // [rsp+48h] [rbp+20h]

  v8 = a4;
  v5 = *((_QWORD *)this + 23) != a3;
  v6 = (CEdgeInvoker *)*((_QWORD *)this + 12);
  *((struct tagPOINT *)this + 23) = a3;
  if ( v6 )
  {
    if ( a2 )
    {
      if ( *(__int64 (__fastcall **)(CEdgeInvoker *, struct tagPOINT))(*(_QWORD *)v6 + 48LL) == CEdgeInvoker::ObservedMouseButtonDown )
        CEdgeInvoker::ObservedMouseButtonDown(v6, a3);
      else
        (*(void (__fastcall **)(CEdgeInvoker *, struct tagPOINT))(*(_QWORD *)v6 + 48LL))(v6, a3);
    }
    else if ( v5 || a4.x || v8.y )
    {
      if ( *(__int64 (__fastcall **)(CEdgeInvoker *, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL) == CEdgeInvoker::ObservedMouseMove )
        CEdgeInvoker::ObservedMouseMove(v6, a3, a4);
      else
        (*(void (__fastcall **)(CEdgeInvoker *, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL))(v6, a3, a4);
    }
  }
  else if ( *((_BYTE *)this + 142) && v5 && !*((_BYTE *)this + 144) && !CEdgeUiInput::_IsPointInWindow(this, a3) )
  {
    v7 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 80LL))(v7, (char *)this + 16);
      CEdgeUiInput::_SetInputObservation(this, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
}
