/*
 * XREFs of ?GetFrame@CApplicationFrameService@@UEAAJPEBGKPEAPEAUIApplicationFrameProxy@@@Z @ 0x180105140
 * Callers:
 *     ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z @ 0x1800BC024 (-RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Initialize@CApplicationFrameWrapper@@QEAAJPEBGK@Z @ 0x1800BD964 (-Initialize@CApplicationFrameWrapper@@QEAAJPEBGK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_TransferFromPoolToActive@CApplicationFrameService@@AEAAJ_K@Z @ 0x1801049B8 (-_TransferFromPoolToActive@CApplicationFrameService@@AEAAJ_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::GetFrame(
        CApplicationFrameService *this,
        const WCHAR *a2,
        unsigned int a3,
        struct IApplicationFrameProxy **a4)
{
  int v8; // edi
  struct IApplicationFrameProxy *v9; // rsi
  void *v10; // r8
  __int64 v12; // rsi
  __int64 v13; // rax
  struct IApplicationFrameProxy *v14; // rbp
  void *v15; // r8
  __int64 v16; // rbx
  struct IApplicationFrameProxy *v17; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = -2147023728;
  if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
  {
    v12 = 0LL;
    if ( !*((_QWORD *)this + 8) )
      return (unsigned int)v8;
    while ( 1 )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v12) + 112LL), -1, a2, -1, 1) == 2 )
      {
        v13 = *((_QWORD *)this + 7);
        if ( *(_DWORD *)(*(_QWORD *)(v13 + 8 * v12) + 136LL) == a3 )
          break;
      }
      if ( (unsigned __int64)++v12 >= *((_QWORD *)this + 8) )
        return (unsigned int)v8;
    }
    v14 = *(struct IApplicationFrameProxy **)(v13 + 8 * v12);
    v17 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
    v8 = CApplicationFrameService::_TransferFromPoolToActive((CApplicationFrameService *)((char *)this - 32), v12, v15);
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      *a4 = v14;
    }
    goto LABEL_6;
  }
  if ( *((_QWORD *)this + 8) )
  {
    v8 = CApplicationFrameWrapper::Initialize(
           **((CApplicationFrameWrapper ***)this + 7),
           (const unsigned __int16 *)a2,
           a3);
    if ( v8 >= 0 )
    {
      v9 = (struct IApplicationFrameProxy *)**((_QWORD **)this + 7);
      v17 = v9;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
      v8 = CApplicationFrameService::_TransferFromPoolToActive(
             (CApplicationFrameService *)((char *)this - 32),
             0LL,
             v10);
      if ( v8 < 0 )
      {
        v16 = **((_QWORD **)this + 7);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16 + 112);
        *(_DWORD *)(v16 + 136) = 0;
        RemovePropW(*(HWND *)(v16 + 48), L"LastSetGlomIdForReconstitution");
      }
      else
      {
        v17 = 0LL;
        *a4 = v9;
      }
LABEL_6:
      Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v17);
    }
  }
  return (unsigned int)v8;
}
