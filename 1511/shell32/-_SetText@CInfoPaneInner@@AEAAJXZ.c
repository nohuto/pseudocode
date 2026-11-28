/*
 * XREFs of ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x18009C134
 * Callers:
 *     ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ @ 0x18001C830 (-OnContentsChanged@CInfoPaneInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ @ 0x18009C0B0 (-LayoutInitialized@CInfoPaneInner@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x18040CD50 (-_EnsureLayout@CInfoPaneInner@@AEAAJXZ.c)
 */

__int64 __fastcall CInfoPaneInner::_SetText(IUnknown **this)
{
  int v2; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // r14
  LPVOID v12; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  pv = 0LL;
  v12 = 0LL;
  if ( IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
           &v14) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 24LL))(v14, &pv);
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 32LL))(v14, &v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v2 = 0;
  if ( (pv || v12) && (int)CInfoPaneInner::_EnsureLayout((CInfoPaneInner *)this) >= 0 )
  {
    v4 = StrToID(L"InfoPaneTitle");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
    v6 = Descendent;
    if ( Descendent )
    {
      if ( pv )
      {
        DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        DirectUI::Element::SetAccessible(v6, 1);
        DirectUI::Element::SetAccRole(v6, 41);
        DirectUI::Element::RemoveLocalValue(
          v6,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        v2 = 1;
      }
      else
      {
        DirectUI::Element::SetHeight(Descendent, 0);
      }
    }
    v7 = StrToID(L"InfoPaneDescription");
    v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
    v9 = StrToID(L"InfoPaneDescriptionContainer");
    v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
    v11 = v10;
    if ( v8 )
    {
      if ( v12 )
      {
        DirectUI::Element::SetContentString(v8, (const unsigned __int16 *)v12);
        DirectUI::Element::SetAccessible(v8, 1);
        DirectUI::Element::SetAccRole(v8, 41);
        DirectUI::Element::RemoveLocalValue(
          v11,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        DirectUI::CCBase::SetNotifyHandler(
          v8,
          (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CInfoPaneInner::_LinkNotifyHandler,
          this);
LABEL_19:
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
        goto LABEL_8;
      }
      DirectUI::Element::SetHeight(v10, 0);
    }
    if ( v2 )
      goto LABEL_19;
  }
  DirectUI::Element::SetHeight((DirectUI::Element *)this, 0);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, -3);
LABEL_8:
  CoTaskMemFree(pv);
  CoTaskMemFree(v12);
  return 0LL;
}
