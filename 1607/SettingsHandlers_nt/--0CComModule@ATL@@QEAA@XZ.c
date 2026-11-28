/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x1800136E8
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011E0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001385C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  int v1; // eax
  int v2; // ecx

  memset_0(&unk_18044C438, 0, 0x28uLL);
  dword_18044C428 = 0;
  qword_18044C430 = 0LL;
  dword_18044C42C = 0;
  qword_18044C460 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_18044C438);
  v2 = dword_18044C428;
  if ( v1 >= 0 )
    v2 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_18044C428 = v2;
  return &_Module;
}
