/*
 * XREFs of ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x18009DB10
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x18009C950 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?_RemoveInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x1800D6360 (-_RemoveInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A1E0 (-QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x18011A200 (-Release@ElementWrapper@@UEAAKXZ.c)
 */

__int64 __fastcall CFrameModule::SetInnerObject(CFrameModule *this, struct IUnknown *a2)
{
  DirectUI::Element *v2; // rsi
  int v4; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v6; // eax
  unsigned int (__fastcall *v7)(ElementWrapper *__hidden); // rsi
  ElementWrapper *v9; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Element *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = (CFrameModule *)((char *)this - 216);
  DirectUI::Element::RemoveAll((CFrameModule *)((char *)this - 216));
  v4 = -2147467259;
  if ( a2 )
  {
    QueryInterface = a2->lpVtbl->QueryInterface;
    v6 = (char *)QueryInterface == (char *)ElementWrapper::QueryInterface
       ? ElementWrapper::QueryInterface((ElementWrapper *)a2, &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5, (void **)&v9)
       : ((__int64 (__fastcall *)(struct IUnknown *, GUID *, ElementWrapper **))QueryInterface)(
           a2,
           &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
           &v9);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(ElementWrapper *, struct DirectUI::Element **))(*(_QWORD *)v9 + 24LL))(v9, &v10);
      if ( v4 >= 0 )
        DirectUI::Element::Add(v2, v10);
      v7 = *(unsigned int (__fastcall **)(ElementWrapper *__hidden))(*(_QWORD *)v9 + 16LL);
      if ( v7 == ElementWrapper::Release )
        ElementWrapper::Release(v9);
      else
        v7(v9);
    }
  }
  return (unsigned int)v4;
}
