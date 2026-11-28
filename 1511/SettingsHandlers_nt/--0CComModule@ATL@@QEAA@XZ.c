/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x180008500
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011E0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180008680 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  memset_0(&unk_1803A0478, 0, 0x28uLL);
  qword_1803A0468 = 0LL;
  qword_1803A0470 = 0LL;
  qword_1803A04A0 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  if ( (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_1803A0478) < 0 )
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  else
    LODWORD(qword_1803A0468) = 56;
  ATL::_pModule = (struct ATL::CComModule *)&_Module;
  _Module = &ATL::CComModule::`vftable';
  return &_Module;
}
