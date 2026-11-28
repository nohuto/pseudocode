/*
 * XREFs of ?Clear@CSid@ATL@@AEAAXXZ @ 0x1800039B4
 * Callers:
 *     ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x1800039F8 (-LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z.c)
 *     _ATL::CSid::LoadAccount_::_1_::catch$0 @ 0x18000BFC6 (_ATL--CSid--LoadAccount_--_1_--catch$0.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x180017D10 (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 * Callees:
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x180003E74 (-Empty@-$CSimpleStringT@G$0A@@ATL@@QEAAXXZ.c)
 */

void __fastcall ATL::CSid::Clear(ATL::CSid *this)
{
  *((_DWORD *)this + 20) = 7;
  ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 88);
  ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 96);
  ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 104);
  ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 112);
  *((_BYTE *)this + 76) = 0;
}
