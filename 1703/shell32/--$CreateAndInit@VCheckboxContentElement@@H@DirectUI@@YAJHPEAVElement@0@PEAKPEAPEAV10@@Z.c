/*
 * XREFs of ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803DE03C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V?$StandardCreator@VCheckboxContentElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803DEAE0 (-CreateInstance@-$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V-$StandardCreator@VChec.c)
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x1803E01C0 (-_CreateAndAddLabel@CheckboxElement@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     IsComCtl32Present @ 0x18010F790 (IsComCtl32Present.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1802A2420 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CheckboxContentElement,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  char v9; // al
  __int64 v10; // rdx
  int v11; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0xD0);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    v9 = IsComCtl32Present();
    CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
      (_DWORD *)v8 + 48,
      v10,
      v9 == 0 ? 2 : 0);
    *(_QWORD *)v8 = &CheckboxContentElement::`vftable';
    v11 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v11 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
