/*
 * XREFs of ?do_get_year@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180033150
 * Callers:
 *     <none>
 * Callees:
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x18002445C (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ?_Getint@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0HHAEAHAEBV?$ctype@G@2@@Z @ 0x18002A204 (-_Getint@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHAEAV-$istrea.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1802774C0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get_year(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        int *a6,
        __int64 a7)
{
  __int64 *v11; // rax
  struct std::_Facet_base *v12; // r14
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  int v14; // eax
  int *v15; // rdx
  int v16; // eax
  int v17; // ecx
  int v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  v11 = (__int64 *)std::ios_base::getloc(a5, &v20);
  v12 = std::use_facet<std::ctype<wchar_t>>(v11);
  if ( v20 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v13 )
      (**v13)(v13, 1LL);
  }
  v19 = 0;
  v14 = std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
          a1,
          a3,
          a4,
          0,
          2035,
          &v19,
          (__int64)v12);
  v15 = a6;
  v16 = *a6 | v14;
  *a6 = v16;
  if ( (v16 & 2) == 0 )
  {
    v17 = v19;
    if ( v19 < 1900 )
    {
      if ( v19 > 135 )
        *v15 = v16 | 2;
    }
    else
    {
      v17 = v19 - 1900;
    }
    *(_DWORD *)(a7 + 20) = v17;
  }
  *a2 = *(_OWORD *)a3;
  return a2;
}
