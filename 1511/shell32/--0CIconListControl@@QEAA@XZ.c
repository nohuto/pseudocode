/*
 * XREFs of ??0CIconListControl@@QEAA@XZ @ 0x18003E7C0
 * Callers:
 *     CIconListControl_CreateInstance @ 0x18003D8E0 (CIconListControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18003D9BC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CIconListControl *__fastcall CIconListControl::CIconListControl(CIconListControl *this)
{
  __int64 v1; // rcx

  CPropertyControlBase::CPropertyControlBase(this, 1, 14);
  *(_QWORD *)(v1 + 16) = &CIconListControl::`vftable'{for `IAccessible'};
  *(_QWORD *)v1 = &CIconListControl::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CPropertyControlBase::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v1 + 32) = &CPropertyControlBase::`vftable'{for `IEnumVARIANT'};
  *(_QWORD *)(v1 + 56) = &CIconListControl::`vftable'{for `IInputObject'};
  *(_QWORD *)(v1 + 64) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *(_QWORD *)(v1 + 72) = &CIconListControl::`vftable'{for `IDrawPropertyControl'};
  *(_QWORD *)(v1 + 352) = 0LL;
  *(_QWORD *)(v1 + 360) = 0LL;
  *(_QWORD *)(v1 + 368) = 0LL;
  *(_DWORD *)(v1 + 388) = 0;
  return (CIconListControl *)v1;
}
