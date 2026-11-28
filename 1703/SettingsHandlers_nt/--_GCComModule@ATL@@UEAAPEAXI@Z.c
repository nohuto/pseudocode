/*
 * XREFs of ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x180053B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x1800543E4 (-AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z.c)
 */

ATL::CComModule *__fastcall ATL::CComModule::`scalar deleting destructor'(ATL::CComModule *this, char a2)
{
  struct ATL::_ATL_MODULE70 *v2; // rdi
  bool v4; // zf
  __int64 v6; // rcx

  v2 = (ATL::CComModule *)((char *)this + 8);
  v4 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &ATL::CComModule::`vftable';
  if ( !v4 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      ATL::AtlCallTermFunc(v2);
      *((_QWORD *)this + 2) = 0LL;
    }
    v6 = *((_QWORD *)this + 8);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *(_DWORD *)v2 = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
