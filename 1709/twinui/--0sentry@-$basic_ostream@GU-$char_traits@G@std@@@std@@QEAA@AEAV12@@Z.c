/*
 * XREFs of ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18024E810
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18024D7A4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x18024EF14 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x180256A60 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV12@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x18029A3E0 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x180256A60 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::basic_ostream<unsigned short>::sentry::sentry(
        std::basic_ostream<unsigned short>::sentry *this,
        std::basic_ostream<unsigned short> *_Ostr)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  std::basic_ostream<unsigned short> *v6; // rcx

  this->_Myostr = _Ostr;
  v4 = *(_QWORD *)&_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL) + 72];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *(int *)(*(_QWORD *)_Ostr->gap0 + 4LL);
  if ( !*(_DWORD *)&_Ostr->gap0[v5 + 16] )
  {
    v6 = *(std::basic_ostream<unsigned short> **)&_Ostr->gap0[v5 + 80];
    if ( v6 )
      std::basic_ostream<unsigned short>::flush(v6);
  }
  this->_Ok = *(_DWORD *)&_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL) + 16] == 0;
}
