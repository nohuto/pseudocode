/*
 * XREFs of ??0CPinPropertyControl@@QEAA@XZ @ 0x1803A83F4
 * Callers:
 *     CPinPropertyControl_CreateInstance @ 0x1803A8AB0 (CPinPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18003D9BC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CPinPropertyControl *__fastcall CPinPropertyControl::CPinPropertyControl(CPinPropertyControl *this)
{
  __int64 v1; // rcx

  CPropertyControlBase::CPropertyControlBase(this, 1, 10);
  *(_QWORD *)(v1 + 16) = &CPinPropertyControl::`vftable'{for `IAccessible'};
  *(_QWORD *)v1 = &CPinPropertyControl::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v1 + 32) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *(_QWORD *)(v1 + 56) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *(_QWORD *)(v1 + 64) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *(_QWORD *)(v1 + 72) = &CPinPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *(_BYTE *)(v1 + 328) = 0;
  *(_QWORD *)(v1 + 336) = 0LL;
  *(_QWORD *)(v1 + 344) = 0LL;
  return (CPinPropertyControl *)v1;
}
