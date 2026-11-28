/*
 * XREFs of ?GetEvictedView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1804E1750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::GetEvictedView(CAppLayoutOperation *this, IApplicationView **ppEvicted)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // ebx
  Microsoft::WRL::ComPtr<IApplicationView> spEvicted; // [rsp+40h] [rbp+8h] BYREF

  *ppEvicted = 0LL;
  v4 = 0LL;
  spEvicted.ptr_ = 0LL;
  v5 = 0LL;
  if ( this->_rgAnimationData._parray )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)&this->_opActions + 8 * v5);
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      if ( v7 <= 0xA )
      {
        v8 = 1470;
        if ( _bittest(&v8, v7) )
          break;
      }
      if ( (Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *)++v5 >= this->_rgAnimationData._parray )
        goto LABEL_5;
    }
    v4 = v5;
    v9 = 0;
  }
  else
  {
LABEL_5:
    v9 = -2147319765;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEvicted);
  if ( v9 < 0 )
  {
    return 0;
  }
  else
  {
    v10 = *(_QWORD *)&this->_opActions;
    spEvicted.ptr_ = 0LL;
    v11 = *(_QWORD *)(v10 + 8 * v4);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEvicted);
    v12 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)v11 + 24LL))(
            v11,
            &spEvicted);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spEvicted);
      v12 = 0;
      *ppEvicted = spEvicted.ptr_;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEvicted);
  }
  return (unsigned int)v12;
}
