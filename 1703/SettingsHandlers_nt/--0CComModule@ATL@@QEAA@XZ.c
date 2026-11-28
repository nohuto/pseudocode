/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x180016740
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011B0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800168A0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  int v1; // eax
  int v2; // ecx

  memset_0(&unk_180403498, 0, 0x28uLL);
  dword_180403488 = 0;
  qword_180403490 = 0LL;
  dword_18040348C = 0;
  qword_1804034C0 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_180403498);
  v2 = dword_180403488;
  if ( v1 >= 0 )
    v2 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_180403488 = v2;
  return &_Module;
}
