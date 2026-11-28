/*
 * XREFs of ?Run@?$CTaskWrapper@AEAV_lambda_a697be17d38fb800da02fe8874613ba4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18019EBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18006C65C (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a697be17d38fb800da02fe8874613ba4_ &>::Run(
        __int64 a1,
        const struct _GUID *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = TabletModePositioner::Initialize(*(struct IUnknown **)(a1 + 16), a2);
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BD,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v2);
}
