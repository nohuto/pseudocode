/*
 * XREFs of ??_E?$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@EEAAPEAXI@Z @ 0x180438810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x180438904 (-CancelDrag@ElementDragData@@AEAAXXZ.c)
 */

void *__fastcall DragCallbackHelpers::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  bool v2; // zf
  __int64 v5; // rcx

  v2 = *((_BYTE *)a1 + 16) == 0;
  *(_QWORD *)a1 = &DragCallbackHelpers::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>::`vftable';
  if ( !v2 )
  {
    *((_BYTE *)a1 + 16) = 0;
    ElementDragData::CancelDrag(*((ElementDragData **)a1 + 3));
  }
  v5 = *((_QWORD *)a1 + 4);
  if ( v5 )
  {
    *((_QWORD *)a1 + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 3);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
