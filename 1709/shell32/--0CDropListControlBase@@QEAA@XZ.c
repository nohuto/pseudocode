/*
 * XREFs of ??0CDropListControlBase@@QEAA@XZ @ 0x18028EC28
 * Callers:
 *     ??0CBooleanDropListControl@@QEAA@XZ @ 0x18028EBC4 (--0CBooleanDropListControl@@QEAA@XZ.c)
 *     ??0CEnumeratedDropListControl@@QEAA@XZ @ 0x18028ECA8 (--0CEnumeratedDropListControl@@QEAA@XZ.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180094878 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CDropListControlBase *__fastcall CDropListControlBase::CDropListControlBase(CDropListControlBase *this)
{
  CPropertyControlBase::CPropertyControlBase(this, 0, 12);
  *((_QWORD *)this + 2) = &CBooleanDropListControl::`vftable'{for `IAccessible'};
  *(_QWORD *)this = &CDropListControlBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 43) = OpenThemeData(0LL, L"DropListControl");
  return this;
}
