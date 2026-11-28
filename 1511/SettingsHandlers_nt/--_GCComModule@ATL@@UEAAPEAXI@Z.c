/*
 * XREFs of ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x18001B140
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x18001B990 (-AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z.c)
 */

ATL::CComModule *__fastcall ATL::CComModule::`scalar deleting destructor'(ATL::CComModule *this, char a2)
{
  _DWORD *v2; // rsi
  bool v4; // zf
  __int64 v6; // r14

  v2 = (_DWORD *)((char *)this + 8);
  v4 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &ATL::CComModule::`vftable';
  if ( !v4 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      ATL::AtlCallTermFunc((ATL::CComModule *)((char *)this + 8));
      *((_QWORD *)this + 2) = 0LL;
    }
    v6 = *((_QWORD *)this + 8);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 16LL))(*((_QWORD *)this + 8));
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *v2 = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
