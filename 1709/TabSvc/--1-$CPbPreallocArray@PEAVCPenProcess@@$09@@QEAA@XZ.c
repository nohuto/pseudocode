/*
 * XREFs of ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x18001E4B0
 * Callers:
 *     _CServiceModule::_CServiceModule_::_1_::dtor$0 @ 0x18000E928 (_CServiceModule--_CServiceModule_--_1_--dtor$0.c)
 *     _CServiceModule::_CServiceModule_::_1_::dtor$1 @ 0x18000E93B (_CServiceModule--_CServiceModule_--_1_--dtor$1.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 */

void __fastcall CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(_QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)a1[10];
  if ( v2 )
  {
    if ( v2 != a1 )
      operator delete[](v2);
  }
}
