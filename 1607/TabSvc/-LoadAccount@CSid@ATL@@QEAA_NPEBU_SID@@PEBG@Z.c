/*
 * XREFs of ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x1800039F8
 * Callers:
 *     ??0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z @ 0x180003C7C (--0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z.c)
 * Callees:
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z @ 0x180003954 (-Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z.c)
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x1800039B4 (-Clear@CSid@ATL@@AEAAXXZ.c)
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x180003E74 (-Empty@-$CSimpleStringT@G$0A@@ATL@@QEAAXXZ.c)
 */

bool __fastcall ATL::CSid::LoadAccount(ATL::CSid *this, struct _SID *a2, const unsigned __int16 *a3)
{
  bool result; // al

  ATL::CSid::Clear(this);
  if ( !a2 )
    return 0;
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::Empty((char *)this + 112);
    ATL::CSid::Copy(this, a2);
    result = 1;
  }
  catch ( ... )
  {
    ATL::CSid::Clear(this);
    throw;
  }
  return result;
}
