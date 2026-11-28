/*
 * XREFs of ?TryLookupContractExtension@Details@OneCoreContracts@@YAJPEAVExtensionsBase@12@PEAG_K@Z @ 0x18022ED20
 * Callers:
 *     ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x18022EA0C (-TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIIn.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreContracts::Details::TryLookupContractExtension(
        OneCoreContracts::Details::ExtensionsBase *extensions,
        wchar_t *result,
        unsigned __int64 a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v8; // rdi
  OneCoreContracts::Details::ExtensionsBase_vtbl *v9; // rax
  HRESULT v10; // eax
  OneCoreContracts::Details::ExtensionInfoBase *Myptr; // rcx
  unsigned int v12; // edx
  unsigned __int64 extensionCount[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+30h]
  bool isDefaultExtension; // [rsp+70h] [rbp+38h] BYREF
  unsigned int velocityFeatureId; // [rsp+78h] [rbp+40h] BYREF
  unsigned __int64 isTestExtension; // [rsp+80h] [rbp+48h] BYREF
  std::unique_ptr<OneCoreContracts::Details::ExtensionInfoBase> extension; // [rsp+88h] [rbp+50h] BYREF

  isTestExtension = a3;
  *result = 0;
  v5 = extensions->GetCount(extensions, extensionCount);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x149u,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v5);
    return v6;
  }
  v8 = 0LL;
  if ( extensionCount[0] )
  {
    while ( 1 )
    {
      v9 = extensions->__vftable;
      extension._Myptr = 0LL;
      v10 = v9->GetAt(extensions, v8, &extension);
      v6 = v10;
      if ( v10 < 0 )
        break;
      v10 = extension._Myptr->IsTestExtension(extension._Myptr, (bool *)&isTestExtension);
      v6 = v10;
      if ( v10 < 0 )
      {
        v12 = 343;
        goto LABEL_23;
      }
      Myptr = extension._Myptr;
      if ( !(_BYTE)isTestExtension )
      {
        v10 = extension._Myptr->GetVelocityFeatureId(extension._Myptr, &velocityFeatureId);
        v6 = v10;
        if ( v10 < 0 )
        {
          v12 = 350;
          goto LABEL_23;
        }
        v10 = extension._Myptr->IsDefaultExtension(extension._Myptr, &isDefaultExtension);
        v6 = v10;
        if ( v10 < 0 )
        {
          v12 = 355;
          goto LABEL_23;
        }
        if ( isDefaultExtension && !velocityFeatureId )
        {
          v10 = extension._Myptr->GetActivatableClassId(extension._Myptr, result, 128uLL);
          v6 = v10;
          if ( v10 < 0 )
          {
            v12 = 360;
            goto LABEL_23;
          }
        }
        Myptr = extension._Myptr;
      }
      if ( Myptr )
        operator delete(Myptr);
      if ( ++v8 >= extensionCount[0] )
        return 0LL;
    }
    v12 = 340;
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v10);
    if ( extension._Myptr )
      operator delete(extension._Myptr);
    return v6;
  }
  return 0LL;
}
