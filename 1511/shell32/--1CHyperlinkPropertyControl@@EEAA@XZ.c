/*
 * XREFs of ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x180328B38
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z @ 0x180328E30 (--_ECHyperlinkPropertyControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800DD8E0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall CHyperlinkPropertyControl::~CHyperlinkPropertyControl(CHyperlinkPropertyControl *this)
{
  __int64 v2; // rdi

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CHyperlinkPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 88) = 1;
  *((_QWORD *)this + 2) = &CHyperlinkPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CHyperlinkPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CHyperlinkPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CHyperlinkPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CHyperlinkPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CHyperlinkPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CHyperlinkPropertyControl::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 43));
  SafeDestroyWindow((HWND *)this + 42);
  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 46), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 46) + 16LL))(*((_QWORD *)this + 46));
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
