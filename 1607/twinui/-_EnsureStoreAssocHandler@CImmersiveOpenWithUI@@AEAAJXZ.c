/*
 * XREFs of ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180398EC4
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180399018 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A0A80 (-Release@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802DE494 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x180392DAC (--$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStoreHa.c)
 *     ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x180395118 (-IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_EnsureStoreAssocHandler(CImmersiveOpenWithUI *this)
{
  signed int v1; // ebx
  WindowsStoreHelpers *v3; // rcx
  struct IAssociationElement **v4; // rax
  struct IAssociationElement *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  struct IAssociationElement *v10; // [rsp+48h] [rbp+28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+30h] BYREF
  struct IAssociationElement *v12; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 502) || (*((_BYTE *)this + 504) & 0x20) != 0 )
  {
    if ( !*((_QWORD *)this + 197) )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoUseStoreOpenWith) || !WindowsStoreHelpers::IsAppStoreEnabled(v3) )
      {
        return (unsigned int)-2147024891;
      }
      else
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        if ( (int)AssocCreateElement(
                    &CLSID_AssocProtocolElementIgnoreUnknown,
                    &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                    &v9) < 0
          || (*(int (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v9 + 32LL))(v9, L"ms-windows-store") < 0 )
        {
          v1 = -2147467259;
        }
        else
        {
          v10 = 0LL;
          v1 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v9, (__int64 *)&v10);
          if ( v1 >= 0 )
          {
            v12 = v10;
            v4 = (struct IAssociationElement **)Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
                                                  &v11,
                                                  &v12);
            v5 = 0LL;
            if ( &v12 != v4 )
            {
              v5 = *v4;
              *v4 = 0LL;
            }
            v6 = *((_QWORD *)this + 197);
            *((_QWORD *)this + 197) = v5;
            if ( v6 )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v6,
                (volatile int *)v5);
            v7 = v11;
            if ( v11 )
            {
              v11 = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v7,
                (volatile int *)v5);
            }
            v1 = *((_QWORD *)this + 197) == 0LL ? 0x8007000E : 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v1;
}
