/*
 * XREFs of ??$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Z @ 0x180130710
 * Callers:
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x1800E8110 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellPositionerProxy,IShellPositionerProxy,IShellPositionerManager * &,IApplicationView * &>(
        __int64 (__fastcall ****a1)(),
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64),
        __int64 (__fastcall ***a3)())
{
  __int64 (__fastcall ***v6)(); // rdi
  __int64 (__fastcall ***v7)(); // rax
  volatile int *v8; // rdx
  __int64 (__fastcall ***v9)(); // rbx
  unsigned int v10; // ebx
  __int64 (__fastcall **v11)(); // rsi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64); // r15
  __int64 (__fastcall **v13)(); // rcx
  int v14; // eax
  __int64 (__fastcall **v15)(); // rcx
  __int64 (__fastcall *v16)(); // rax
  __int64 (*v17)(void); // rax
  ShellPositionerProxy *(__fastcall *v18)(ShellPositionerProxy *, char); // rax
  __int64 (__fastcall **v19)(); // rcx
  __int64 (__fastcall **v20)(); // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a1 = 0LL;
  v6 = 0LL;
  v7 = (__int64 (__fastcall ***)())operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 1;
    *v7 = (__int64 (__fastcall **)())&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerProxy,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v9 = (__int64 (__fastcall **)())&ShellPositionerProxy::`vftable';
    v9[2] = 0LL;
    v9[3] = 0LL;
    v6 = v9;
    v11 = *a3;
    v12 = *a2;
    v13 = v9[2];
    if ( v13 )
    {
      v9[2] = 0LL;
      (*((void (__fastcall **)(__int64 (__fastcall **)()))*v13 + 2))(v13);
    }
    v14 = (**v12)(v12, &GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c, (__int64)(v9 + 2));
    v10 = v14;
    if ( v14 >= 0 )
    {
      if ( v6[3] != v11 )
      {
        if ( v11 )
          (*((void (__fastcall **)(__int64 (__fastcall **)()))*v11 + 1))(v11);
        v15 = v6[3];
        v6[3] = v11;
        if ( v15 )
          (*((void (__fastcall **)(__int64 (__fastcall **)()))*v15 + 2))(v15);
      }
      v16 = **v6;
      if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        *a1 = v6;
        ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v6)[1])(v6);
        v10 = 0;
      }
      else
      {
        v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), GUID *, __int64 (__fastcall ****)()))v16)(
                v6,
                &GUID_95e1216b_c9d8_4d0c_aa1b_19a86de9aa5b,
                a1);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
  {
    v17 = (*v6)[2];
    if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v6 + 12), v8) )
      {
        v18 = (ShellPositionerProxy *(__fastcall *)(ShellPositionerProxy *, char))(*v6)[4];
        if ( v18 == ShellPositionerProxy::`vector deleting destructor' )
        {
          v19 = v6[3];
          if ( v19 )
          {
            v6[3] = 0LL;
            (*((void (__fastcall **)(__int64 (__fastcall **)()))*v19 + 2))(v19);
          }
          v20 = v6[2];
          if ( v20 )
          {
            v6[2] = 0LL;
            (*((void (__fastcall **)(__int64 (__fastcall **)()))*v20 + 2))(v20);
          }
          *((_DWORD *)v6 + 3) = -1073741823;
          operator delete(v6);
        }
        else
        {
          v18((ShellPositionerProxy *)v6, 1);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)()))v17)(v6);
    }
  }
  return v10;
}
