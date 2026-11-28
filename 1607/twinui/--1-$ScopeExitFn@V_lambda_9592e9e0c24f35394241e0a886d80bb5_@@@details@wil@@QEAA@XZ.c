/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9592e9e0c24f35394241e0a886d80bb5_@@@details@wil@@QEAA@XZ @ 0x180276410
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$8 @ 0x1801F3FDD (_Windows--Internal--Shell--JumpView--JumpListBrokered--Save_--_1_--dtor$8.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801AAFFC (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_9592e9e0c24f35394241e0a886d80bb5_>::~ScopeExitFn<_lambda_9592e9e0c24f35394241e0a886d80bb5_>(
        __int64 a1)
{
  void **v1; // rax
  char *v2; // rcx
  char *v3; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(void ***)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = (char *)*v1;
    if ( *v1 )
    {
      v3 = v2 - 8;
      `eh vector destructor iterator'(
        v2,
        8uLL,
        *((_QWORD *)v2 - 1),
        (void (*)(void *))ExperienceManagerUtils::CopyableHString::~CopyableHString);
      operator delete(v3);
    }
  }
}
