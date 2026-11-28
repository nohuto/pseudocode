/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x180010F1C
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011B0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001107C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  int v1; // eax
  int v2; // ecx

  memset_0(&unk_1803B68E8, 0, 0x28uLL);
  dword_1803B68D8 = 0;
  qword_1803B68E0 = 0LL;
  dword_1803B68DC = 0;
  qword_1803B6910 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_1803B68E8);
  v2 = dword_1803B68D8;
  if ( v1 >= 0 )
    v2 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_1803B68D8 = v2;
  return &_Module;
}
