/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x1804FCB94
 * Callers:
 *     ??1?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ @ 0x1804FBE44 (--1-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x1804FC1C0 (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 *     ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804FC720 (-UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXPEAUShellExperienceListener@@0@Z @ 0x180273350 (-_Destroy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 */

void __fastcall std::vector<ShellExperienceListener>::_Tidy(__int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<ShellExperienceListener>::_Destroy(a1, *(__int64 **)a1, *(__int64 **)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
