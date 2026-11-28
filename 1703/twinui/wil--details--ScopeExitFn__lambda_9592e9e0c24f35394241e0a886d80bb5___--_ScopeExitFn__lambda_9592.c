/*
 * XREFs of wil::details::ScopeExitFn__lambda_9592e9e0c24f35394241e0a886d80bb5___::_ScopeExitFn__lambda_9592e9e0c24f35394241e0a886d80bb5___ @ 0x18018A3B0
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$8 @ 0x18013B47C (_Windows--Internal--Shell--JumpView--JumpListBrokered--Save_--_1_--dtor$8.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800FEA54 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9592e9e0c24f35394241e0a886d80bb5___::_ScopeExitFn__lambda_9592e9e0c24f35394241e0a886d80bb5___(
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
        (void (__fastcall *)(void *))ExperienceManagerUtils::CopyableHString::~CopyableHString);
      operator delete(v3);
    }
  }
}
