/*
 * XREFs of ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800080F8
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180008048 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMarshaledInterface::CMarshalStream::RuntimeClassInitialize(
        __int64 a1,
        const IID *a2,
        IUnknown *a3,
        int a4)
{
  DWORD CurrentThreadId; // eax
  IAgileReference **v9; // rbx
  HRESULT AgileReference; // edi
  IAgileReference *v11; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-28h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  *(_DWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 40) = CurrentThreadId;
  if ( a4 == 2 )
  {
    v9 = (IAgileReference **)(a1 + 32);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 32);
    AgileReference = 0;
    if ( a3 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppAgileReference);
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, a3, &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v11 = *v9;
        *v9 = ppAgileReference;
        ppAgileReference = v11;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppAgileReference);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 16);
    return (unsigned int)CoMarshalInterThreadInterfaceInStream(a2, a3, (LPSTREAM *)(a1 + 16));
  }
  return (unsigned int)AgileReference;
}
