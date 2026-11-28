/*
 * XREFs of ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x18047F350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18047F054 (--0-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x18047F238 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x18047F650 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ?begin@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA?AVIterator@1@XZ @ 0x18047F724 (-begin@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA?AVIterator@1@XZ @ 0x18047F74C (-end@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA-AVIterator@1@XZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualDesktopPersistence::VirtualDesktopCollectionChanged(
        VirtualDesktopPersistence *this,
        IVirtualDesktopCollection *desktopCollection)
{
  HRESULT v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  _GUID *parrayT; // rdi
  char *celem; // rsi
  int v11; // eax
  unsigned __int64 v12; // r8
  char *v13; // rax
  _BOOL8 v14; // rdx
  HRESULT v15; // r9d
  unsigned int v16; // edx
  int v17; // eax
  HRESULT v18; // r9d
  unsigned int v19; // edx
  Microsoft::WRL::ComPtr<IVirtualDesktop> desktop; // [rsp+48h] [rbp-59h] BYREF
  CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID> > desktopIds; // [rsp+50h] [rbp-51h] BYREF
  ObjectArrayAdapter<IVirtualDesktop>::Iterator result; // [rsp+70h] [rbp-31h] BYREF
  const ObjectArrayAdapter<IVirtualDesktop> *v24; // [rsp+88h] [rbp-19h]
  ObjectArrayAdapter<IVirtualDesktop> v25; // [rsp+90h] [rbp-11h] BYREF
  ObjectArrayAdapter<IVirtualDesktop>::Iterator v26; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE desktopId[24]; // [rsp+B8h] [rbp+17h] OVERLAPPED BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  *(_QWORD *)desktopId = -2LL;
  desktop.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&desktop);
  v4 = desktopCollection->GetAsArray(desktopCollection, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&desktop);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = desktopCollection->GetCount(desktopCollection);
    memset(&desktopIds._celem, 0, 24);
    *(_QWORD *)&result.m_index = 0LL;
    v8 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
           (CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID> > *)&desktopIds._celem,
           v6,
           v7);
    v5 = v8;
    if ( v8 >= 0 )
    {
      ObjectArrayAdapter<IVirtualDesktop>::ObjectArrayAdapter<IVirtualDesktop>(&v25, (IObjectArray *)desktop.ptr_);
      ObjectArrayAdapter<IVirtualDesktop>::begin(
        &v25,
        (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result.m_currentObject);
      ObjectArrayAdapter<IVirtualDesktop>::end(&v25, &v26);
      parrayT = desktopIds._parrayT;
      celem = (char *)desktopIds._celem;
      while ( LODWORD(result.m_currentObject.ptr_) != v26.m_index || v24 != v26.m_adapter )
      {
        ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
          (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result.m_currentObject,
          (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&desktopIds);
        v11 = (*(__int64 (__fastcall **)(_GUID *, _BYTE *))(*(_QWORD *)desktopIds._parray + 32LL))(
                desktopIds._parray,
                &desktopId[8]);
        v5 = v11;
        if ( v11 < 0 )
        {
          v18 = v11;
          v19 = 44;
          goto LABEL_22;
        }
        if ( parrayT == *(_GUID **)&result.m_index )
        {
          v5 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                 (CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID> > *)&desktopIds._celem,
                 (unsigned __int64)&parrayT->Data1 + 1,
                 v12);
          if ( v5 < 0 )
          {
            v18 = v5;
            v19 = 45;
LABEL_22:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v19,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
              v18);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&desktopIds);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26.m_currentObject);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&result.m_adapter);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v25.m_objectArray);
            goto LABEL_23;
          }
          parrayT = desktopIds._parrayT;
          celem = (char *)desktopIds._celem;
        }
        parrayT = (_GUID *)((char *)parrayT + 1);
        desktopIds._parrayT = parrayT;
        v13 = &celem[16 * ((_QWORD)parrayT - 1)];
        if ( v13 )
          *(_OWORD *)v13 = *(_OWORD *)&desktopId[8];
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&desktopIds);
        ++LODWORD(result.m_currentObject.ptr_);
        ObjectArrayAdapter<IVirtualDesktop>::Iterator::GetCurrentObject((ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result.m_currentObject);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26.m_currentObject);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&result.m_adapter);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v25.m_objectArray);
      if ( parrayT == (_GUID *)v6 )
      {
        LOBYTE(v14) = 1;
        v17 = this->m_registryHelpers.ptr_->WriteData(
                this->m_registryHelpers.ptr_,
                v14,
                0LL,
                L"VirtualDesktopIDs",
                3u,
                celem,
                16 * v6);
        v5 = v17;
        if ( v17 >= 0 )
          goto LABEL_23;
        v15 = v17;
        v16 = 48;
      }
      else
      {
        v5 = -2147467259;
        v15 = -2147467259;
        v16 = 47;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x28u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        v8);
    }
LABEL_23:
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&desktopIds._celem);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x23u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&desktop);
  return (unsigned int)v5;
}
