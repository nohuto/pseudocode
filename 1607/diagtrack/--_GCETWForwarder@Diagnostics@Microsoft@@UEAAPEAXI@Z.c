/*
 * XREFs of ??_GCETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@IEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@0@Z @ 0x1800BCD1C (-_Destroy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180100CD4 (--1IForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CETWForwarder *__fastcall Microsoft::Diagnostics::CETWForwarder::`scalar deleting destructor'(
        Microsoft::Diagnostics::CETWForwarder *this,
        char a2)
{
  _QWORD *v4; // rdx

  v4 = (_QWORD *)*((_QWORD *)this + 17);
  if ( v4 )
  {
    std::vector<std::pair<std::string,unsigned __int64>>::_Destroy((__int64)this, v4, *((_QWORD **)this + 18));
    std::_Deallocate(*((char **)this + 17), (*((_QWORD *)this + 19) - *((_QWORD *)this + 17)) / 40LL, 0x28uLL);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  std::wstring::_Tidy((_QWORD *)this + 13, 1, 0LL);
  Microsoft::Diagnostics::IForwarder::~IForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
