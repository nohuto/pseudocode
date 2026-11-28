/*
 * XREFs of ??1CComModule@ATL@@UEAA@XZ @ 0x1800143F4
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x180045730 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x18004BBE0 (-AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z.c)
 */

void __fastcall ATL::CComModule::~CComModule(ATL::CComModule *this)
{
  _DWORD *v1; // rdi
  bool v3; // zf
  __int64 v4; // rcx

  v1 = (_DWORD *)((char *)this + 8);
  v3 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &ATL::CComModule::`vftable';
  if ( !v3 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      ATL::AtlCallTermFunc((ATL::CComModule *)((char *)this + 8));
      *((_QWORD *)this + 2) = 0LL;
    }
    v4 = *((_QWORD *)this + 8);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *v1 = 0;
  }
}
