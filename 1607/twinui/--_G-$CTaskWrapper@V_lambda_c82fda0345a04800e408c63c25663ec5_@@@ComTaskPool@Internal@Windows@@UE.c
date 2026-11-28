/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803C3E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c82fda0345a04800e408c63c25663ec5_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  std::wstring::_Tidy((_QWORD *)(a1 + 32), 1, 0LL);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
