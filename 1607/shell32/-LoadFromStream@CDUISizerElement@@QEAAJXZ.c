/*
 * XREFs of ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1801147F0
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180115360 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z @ 0x180050A60 (-SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1801134F4 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x180114680 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x180114740 (-GetFramePersistType@CDUISizerElement@@QEAAHXZ.c)
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180114788 (-_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1801147BC (-_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1801149A0 (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180114AE0 (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x180114C64 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z @ 0x180554F94 (-_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z.c)
 */

__int64 __fastcall CDUISizerElement::LoadFromStream(CDUISizerElement *this)
{
  int v2; // r14d
  DirectUI::Value *Value; // rdi
  int Bool; // ebx
  int v5; // eax
  int v6; // r15d
  DirectUI::Value *v7; // rdi
  int v8; // ebx
  unsigned int FramePersistType; // eax
  CDetailsContainer *v10; // rcx
  int v11; // eax
  void (__fastcall *v13)(CDetailsContainer *, int *); // rax
  struct IStream *v14; // [rsp+30h] [rbp-10h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  int InitialSize; // [rsp+88h] [rbp+48h] BYREF
  int v17; // [rsp+90h] [rbp+50h] BYREF
  int v18; // [rsp+98h] [rbp+58h] BYREF

  *((_DWORD *)this + 68) = 1;
  if ( *((_DWORD *)this + 71) == 1 )
  {
    CDUISizerElement::_WriteVisibleToPropBag(this, 0);
  }
  else
  {
    InitialSize = CDUISizerElement::GetInitialSize(this);
    v2 = InitialSize;
    Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18058CA48, 2, 0LL);
    Bool = DirectUI::Value::GetBool(Value);
    DirectUI::Value::Release(Value);
    v5 = *((_DWORD *)this + 62);
    v6 = Bool;
    v17 = Bool;
    if ( (v5 & 1) != 0 )
    {
      v15 = 1;
    }
    else if ( (v5 & 2) != 0 )
    {
      v15 = 0;
    }
    else
    {
      v7 = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18058CAF0, 2, 0LL);
      v8 = DirectUI::Value::GetBool(v7);
      DirectUI::Value::Release(v7);
      v15 = v8;
    }
    *((_DWORD *)this + 67) = 0;
    FramePersistType = CDUISizerElement::GetFramePersistType(this);
    if ( (int)CElementWithSite::GetPersistStream((IUnknown **)this, FramePersistType, 0, &v14) >= 0 )
    {
      CDUISizerElement::_GetLogicalContainerSize(this, &v18);
      _ReadSizerValuesFromStream(v14, &InitialSize, &v15, &v17, (int *)this + 67, v18);
      ((void (__fastcall *)(struct IStream *))v14->lpVtbl->Release)(v14);
      v2 = InitialSize;
      v6 = v17;
    }
    v10 = (CDetailsContainer *)*((_QWORD *)this + 366);
    if ( v10 )
    {
      v13 = **(void (__fastcall ***)(CDetailsContainer *, int *))v10;
      if ( v13 == CDetailsContainer::SetVisibilitySetting )
        CDetailsContainer::SetVisibilitySetting(v10, &v15);
      else
        v13(v10, &v15);
    }
    if ( (*((_DWORD *)this + 62) & 0x30000) != 0 && (unsigned __int16)*((_DWORD *)this + 62) != 0 )
    {
      v15 = *((_DWORD *)this + 62) & 1;
    }
    else
    {
      v11 = v15;
      if ( *((_DWORD *)this + 71) == 2 )
        v11 = 1;
      v15 = v11;
    }
    CDUISizerElement::_WriteSizeToPropBag(this, v2);
    CDUISizerElement::_WriteVisibleToPropBag(this, v15);
    CDUISizerElement::_WriteMaxxedOutToPropBag(this, v6);
    CDUISizerElement::_WriteLoadedToPropBag(this, 1);
  }
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 68) = 0;
  return 0LL;
}
