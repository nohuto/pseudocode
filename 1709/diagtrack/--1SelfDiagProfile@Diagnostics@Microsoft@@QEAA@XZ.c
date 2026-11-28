/*
 * XREFs of ??1SelfDiagProfile@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C204C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_1_::dtor$0 @ 0x1800C3690 (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagProfile::~SelfDiagProfile(
        Microsoft::Diagnostics::SelfDiagProfile *this)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rcx
  char *v5; // rbx

  v2 = (char *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 6) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = (char **)*((_QWORD *)this + 2);
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 != *((char **)this + 2) )
  {
    do
    {
      v5 = *(char **)v4;
      std::_Deallocate(v4, 1uLL, 0x30uLL);
      v4 = v5;
    }
    while ( v5 != *((char **)this + 2) );
  }
  std::_Deallocate(*((char **)this + 2), 1uLL, 0x30uLL);
}
