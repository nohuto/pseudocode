/*
 * XREFs of ?_RemovePerApplicationData@ViewEventDispatcher@@AEAAXPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011ECDC
 * Callers:
 *     ?_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z @ 0x18011EF64 (-_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z.c)
 *     ?_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z @ 0x18011F1C8 (-_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_a6abd2126dae86b9c3635cd950208394_@@@details@wil@@QEAA@XZ @ 0x180277680 (--1-$ScopeExitFn@V_lambda_a6abd2126dae86b9c3635cd950208394_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@Microsoft@@IEAAKXZ @ 0x1801538C0 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@M.c)
 */

void __fastcall ViewEventDispatcher::_RemovePerApplicationData(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  _QWORD *i; // rax
  __int64 v6; // r8

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 504);
  if ( v4 )
  {
    for ( i = *(_QWORD **)(a1 + 496); a2 != *i; ++i )
    {
      if ( ++v3 >= v4 )
        return;
    }
    if ( v3 < v4 )
    {
      Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventDispatcher::PerApplicationData>>::InternalRelease(*(_QWORD *)(a1 + 496) + 8 * v3);
      v6 = *(_QWORD *)(a1 + 504);
      if ( v3 != v6 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 496) + 8 * v3),
          (const void *)(*(_QWORD *)(a1 + 496) + 8 * v3 + 8),
          8 * (v6 - v3) - 8);
      --*(_QWORD *)(a1 + 504);
    }
  }
}
