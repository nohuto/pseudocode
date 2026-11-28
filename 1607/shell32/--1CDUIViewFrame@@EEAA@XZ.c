/*
 * XREFs of ??1CDUIViewFrame@@EEAA@XZ @ 0x18010F8EC
 * Callers:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x18010F9A0 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18004A3BC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::~CDUIViewFrame(CDUIViewFrame *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_QWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_QWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 34);
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
