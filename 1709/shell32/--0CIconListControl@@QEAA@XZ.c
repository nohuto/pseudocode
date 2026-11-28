/*
 * XREFs of ??0CIconListControl@@QEAA@XZ @ 0x180094678
 * Callers:
 *     CIconListControl_CreateInstance @ 0x18008D1F0 (CIconListControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180094878 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CIconListControl *__fastcall CIconListControl::CIconListControl(CIconListControl *this)
{
  __int64 v1; // rcx

  CPropertyControlBase::CPropertyControlBase(this, 1, 14);
  *(_QWORD *)(v1 + 16) = &CIconListControl::`vftable'{for `IAccessible'};
  *(_QWORD *)v1 = &CIconListControl::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CIconListControl::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v1 + 32) = &CIconListControl::`vftable'{for `IEnumVARIANT'};
  *(_QWORD *)(v1 + 56) = &CIconListControl::`vftable'{for `IInputObject'};
  *(_QWORD *)(v1 + 64) = &CIconListControl::`vftable'{for `IPropertyControl'};
  *(_QWORD *)(v1 + 72) = &CIconListControl::`vftable'{for `IDrawPropertyControl'};
  *(_QWORD *)(v1 + 328) = &CIconListControl::`vftable';
  *(_QWORD *)(v1 + 344) = 0LL;
  *(_QWORD *)(v1 + 352) = 0LL;
  *(_QWORD *)(v1 + 360) = 0LL;
  *(_QWORD *)(v1 + 368) = 0LL;
  *(_BYTE *)(v1 + 378) = 0;
  *(_QWORD *)(v1 + 392) = 0LL;
  *(_QWORD *)(v1 + 400) = 0LL;
  *(_WORD *)(v1 + 408) = 0;
  return (CIconListControl *)v1;
}
