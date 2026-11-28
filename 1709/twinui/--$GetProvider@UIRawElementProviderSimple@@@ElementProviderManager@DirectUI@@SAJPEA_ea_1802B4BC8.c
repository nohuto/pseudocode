/*
 * XREFs of ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAVInvokeHelper@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B4BC8
 * Callers:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B4B88 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
        struct DirectUI::HWNDElement *pe,
        DirectUI::InvokeHelper *pih,
        IRawElementProviderSimple **ppprv)
{
  int v3; // ebx
  DirectUI::ElementProvider *v7; // rax
  DirectUI::IClassInfo *v8; // rbx
  __int64 ClassInfoPtr; // rax
  int v10; // eax
  DirectUI::ElementProvider *pprv; // [rsp+30h] [rbp+8h] BYREF

  *ppprv = 0LL;
  v3 = 0;
  if ( pe )
  {
    v3 = ((__int64 (__fastcall *)(struct DirectUI::HWNDElement *, GUID *))pe->GetUIAElementProvider)(
           pe,
           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c);
    if ( v3 == -2147467263 )
    {
      v7 = DirectUI::ElementProviderManager::Find(pe);
      pprv = v7;
      if ( v7 )
      {
LABEL_11:
        v3 = v7->QueryInterface(
               &v7->IRawElementProviderSimple2,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               (void **)ppprv);
        pprv->Release(&pprv->IRawElementProviderSimple2);
        return (unsigned int)v3;
      }
      v3 = pe->GetElementProviderImpl(pe, pih, &pprv);
      if ( v3 == -2147467263 )
      {
        v8 = pe->GetClassInfoW(pe);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( v8->IsSubclassOf(v8, (DirectUI::IClassInfo *)ClassInfoPtr) )
          v10 = DirectUI::HWNDElementProvider::Create(pe, pih, (struct DirectUI::HWNDElementProvider **)&pprv);
        else
          v10 = DirectUI::ElementProvider::Create(pe, pih, &pprv);
        v3 = v10;
      }
      if ( v3 >= 0 )
      {
        v7 = pprv;
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)v3;
}
