/*
 * XREFs of ?_QueuePendingActivationNodeForDestruction@ViewEventDispatcher@@AEAAXPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@@Z @ 0x180545E78
 * Callers:
 *     ?_RemovePendingActivationsForAppId@ViewEventDispatcher@@AEAAXAEBVString@Internal@Windows@@@Z @ 0x18011ED54 (-_RemovePendingActivationsForAppId@ViewEventDispatcher@@AEAAXAEBVString@Internal@Windows@@@Z.c)
 *     ?QueuePendingActivation@ViewEventDispatcher@@QEAAJPEAUIViewWrapperInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18054413C (-QueuePendingActivation@ViewEventDispatcher@@QEAAJPEAUIViewWrapperInternal@@PEAUIPropertySet@Col.c)
 *     ?RemovePendingActivation@ViewEventDispatcher@@UEAAJ_K@Z @ 0x180544690 (-RemovePendingActivation@ViewEventDispatcher@@UEAAJ_K@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Step@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ @ 0x18019DF48 (-Step@-$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ.c)
 *     ??$PendingActivationRemove@AEA_KPEBGAEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG0@Z @ 0x1805415AC (--$PendingActivationRemove@AEA_KPEBGAEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG0@Z.c)
 *     ??$WrapWithTask@V_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_@@@Z @ 0x180541734 (--$WrapWithTask@V_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?Remove@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@XZ @ 0x180544640 (-Remove@-$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAU-$CLinkedNode@UPendi.c)
 */

// Hidden C++ exception states: #wind=3
unsigned int __fastcall ViewEventDispatcher::_QueuePendingActivationNodeForDestruction(__int64 a1, HSTRING *a2)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  CDCompAbstractThumbnail *v8[2]; // [rsp+40h] [rbp-10h] BYREF
  CDCompAbstractThumbnail *v9; // [rsp+70h] [rbp+20h] BYREF
  char *StringRawBuffer; // [rsp+78h] [rbp+28h] BYREF

  v7 = a1 + 472;
  v8[0] = 0LL;
  while ( (unsigned int)CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Step((__int64)&v7) )
  {
    if ( (HSTRING *)v8[0] == a2 )
    {
      CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Remove((__int64)&v7);
      break;
    }
  }
  *a2 = *(HSTRING *)(a1 + 480);
  *(_QWORD *)(a1 + 480) = a2;
  --*(_QWORD *)(a1 + 464);
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2[2], 0LL);
  ViewManagerInteropTraceLogging::PendingActivationRemove<unsigned __int64 &,unsigned short const *,unsigned __int64 &>(
    (__int64)(a2 + 1),
    (const WCHAR **)&StringRawBuffer,
    (int *)(a1 + 464));
  v9 = (CDCompAbstractThumbnail *)a1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v9);
  v7 = a1;
  v8[0] = (CDCompAbstractThumbnail *)a1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)v8);
  v4 = *(_DWORD *)(a1 + 192);
  v5 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_>(&StringRawBuffer, &v7);
  Windows::Internal::ComTaskPool::RunTask(3u, 2u, v4, 0, *v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&StringRawBuffer);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v8);
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
}
