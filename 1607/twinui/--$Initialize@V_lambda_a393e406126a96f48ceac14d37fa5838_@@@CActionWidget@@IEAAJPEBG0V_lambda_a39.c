/*
 * XREFs of ??$Initialize@V_lambda_a393e406126a96f48ceac14d37fa5838_@@@CActionWidget@@IEAAJPEBG0V_lambda_a393e406126a96f48ceac14d37fa5838_@@@Z @ 0x1805B6564
 * Callers:
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1805B6760 (-Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1804D2E20 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CActionWidget::Initialize<_lambda_a393e406126a96f48ceac14d37fa5838_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  int v7; // ebx
  __int64 v8; // r9
  _DWORD *v9; // rax

  if ( a2 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1 + 8,
           a2,
           0xFFFFFFFFFFFFFFFFuLL,
           (__int64)a4);
    if ( v7 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        a1 + 32,
        a3,
        0xFFFFFFFFFFFFFFFFuLL,
        v8);
      v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
      {
        *(_QWORD *)v9 = &ICommandInvoker::`vftable';
        *(_QWORD *)v9 = &SettingsInvokeHelper<_lambda_a393e406126a96f48ceac14d37fa5838_>::`vftable';
        v9[2] = 1;
        *((_OWORD *)v9 + 1) = *a4;
      }
      Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 56), (ICommandInvoker *)v9);
      return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
