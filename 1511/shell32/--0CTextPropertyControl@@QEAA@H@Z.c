/*
 * XREFs of ??0CTextPropertyControl@@QEAA@H@Z @ 0x1803288FC
 * Callers:
 *     CMultiLineTextControl_CreateInstance @ 0x18032DBA0 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x18032DC20 (CSingleLineTextControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18003D9BC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CTextPropertyControl *__fastcall CTextPropertyControl::CTextPropertyControl(CTextPropertyControl *this)
{
  __int64 v1; // rcx
  int v2; // r10d
  CTextPropertyControl *result; // rax

  CPropertyControlBase::CPropertyControlBase(this, 1, 12);
  *(_DWORD *)(v1 + 356) = v2;
  *(_QWORD *)(v1 + 16) = &CTextPropertyControl::`vftable'{for `IAccessible'};
  *(_QWORD *)v1 = &CTextPropertyControl::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v1 + 32) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *(_QWORD *)(v1 + 56) = &CTextPropertyControl::`vftable'{for `IInputObject'};
  *(_QWORD *)(v1 + 64) = &CTextPropertyControl::`vftable'{for `IPropertyControl'};
  *(_QWORD *)(v1 + 72) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  result = (CTextPropertyControl *)v1;
  *(_DWORD *)(v1 + 360) = v2;
  *(_DWORD *)(v1 + 364) = v2;
  return result;
}
