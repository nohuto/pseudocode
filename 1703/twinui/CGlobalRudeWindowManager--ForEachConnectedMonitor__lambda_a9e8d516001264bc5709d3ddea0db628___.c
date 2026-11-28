/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800D108C
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800D1384 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180084D00 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800B9498 (-end@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800B94C0 (-begin@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800B950C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     _lambda_e1e6774f879ede5ffad7318a49d7288b_::operator() @ 0x1800D006C (_lambda_e1e6774f879ede5ffad7318a49d7288b_--operator().c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___(
        IObjectArray *monitors,
        IObjectArray *callback,
        __int64 a3)
{
  IVirtualDesktop *ptr; // rbx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  HRESULT IsConnected; // eax
  __int64 (__fastcall *QueryInterface)(CImmersiveMonitor *, HMONITOR__ **); // rax
  HRESULT Handle; // eax
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> v11; // [rsp+30h] [rbp-31h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator result; // [rsp+38h] [rbp-29h] BYREF
  const ObjectArrayAdapter<IImmersiveMonitor> *v13; // [rsp+50h] [rbp-11h]
  ObjectArrayAdapter<IImmersiveMonitor> v14; // [rsp+58h] [rbp-9h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v15; // [rsp+68h] [rbp+7h] BYREF
  __int64 v16; // [rsp+80h] [rbp+1Fh]
  RECT rcSrc1; // [rsp+88h] [rbp+27h] BYREF
  struct tagRECT rcDst; // [rsp+98h] [rbp+37h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v16 = -2LL;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v14, callback);
  ObjectArrayAdapter<IImmersiveMonitor>::begin(
    &v14,
    (ObjectArrayAdapter<IImmersiveMonitor>::Iterator *)&result.m_currentObject);
  ObjectArrayAdapter<IImmersiveMonitor>::end(&v14, &v15);
  while ( LODWORD(result.m_currentObject.ptr_) != v15.m_index || v13 != v15.m_adapter )
  {
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
      (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result.m_currentObject,
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v11);
    ptr = v11.ptr_;
    AddRef = v11.ptr_->__vftable[1].AddRef;
    if ( (char *)AddRef == (char *)CImmersiveMonitor::IsConnected )
      IsConnected = CImmersiveMonitor::IsConnected((CImmersiveMonitor *)v11.ptr_, (int *)&monitor);
    else
      IsConnected = ((__int64 (__fastcall *)(IVirtualDesktop *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))AddRef)(
                      v11.ptr_,
                      &monitor);
    if ( IsConnected < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE5u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        IsConnected);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
      break;
    }
    if ( !LODWORD(monitor.ptr_) )
      goto LABEL_24;
    QueryInterface = (__int64 (__fastcall *)(CImmersiveMonitor *, HMONITOR__ **))ptr->__vftable[1].QueryInterface;
    if ( QueryInterface == CImmersiveMonitor::GetHandle )
      Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)ptr, (HMONITOR__ **)&result);
    else
      Handle = QueryInterface((CImmersiveMonitor *)ptr, (HMONITOR__ **)&result);
    if ( Handle < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B5u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        Handle);
    }
    else if ( *(_QWORD *)&result.m_index == **(_QWORD **)a3 )
    {
      goto LABEL_13;
    }
    *(_QWORD *)&rcSrc1.left = 0LL;
    *(_QWORD *)&rcSrc1.right = 0LL;
    *(_QWORD *)&rcDst.left = 0LL;
    *(_QWORD *)&rcDst.right = 0LL;
    v9 = ptr->__vftable[1].GetID(ptr, (_GUID *)&rcSrc1);
    if ( v9 >= 0 )
    {
      if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a3 + 16))
        && Geometry::operator==((const Geometry::CRect *)&rcDst, (const Geometry::CRect *)&rcSrc1) )
      {
LABEL_13:
        lambda_e1e6774f879ede5ffad7318a49d7288b_::operator()(*(IImmersiveMonitor **)(a3 + 8), (CImmersiveMonitor *)ptr);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1BDu,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
    ++LODWORD(result.m_currentObject.ptr_);
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject((ObjectArrayAdapter<IImmersiveMonitor>::Iterator *)&result.m_currentObject);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_adapter);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v14.m_objectArray);
}
