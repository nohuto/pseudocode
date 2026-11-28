/*
 * XREFs of ??_ECComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801385C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x18011BDE4 (-_Destroy@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 */

Microsoft::Diagnostics::CComposedOrInspector *__fastcall Microsoft::Diagnostics::CComposedOrInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::CComposedOrInspector *this,
        char a2)
{
  void (__fastcall ****v4)(_QWORD, __int64); // rdx

  v4 = (void (__fastcall ****)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v4 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Destroy(
      (__int64)this,
      v4,
      *((void (__fastcall *****)(_QWORD, __int64))this + 2));
    std::_Deallocate(*((char **)this + 1), (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) >> 3, 8uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
