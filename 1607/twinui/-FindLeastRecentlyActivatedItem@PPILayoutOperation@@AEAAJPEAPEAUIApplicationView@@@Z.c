/*
 * XREFs of ?FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18052E250
 * Callers:
 *     ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x18052E5D8 (-QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PPILayoutOperation::FindLeastRecentlyActivatedItem(
        PPILayoutOperation *this,
        struct IApplicationView **a2)
{
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rsi
  struct IApplicationView *v7; // rdi
  __int64 v8; // rbx
  struct IApplicationView *v10; // [rsp+20h] [rbp-29h] BYREF
  __int64 v11; // [rsp+28h] [rbp-21h] BYREF
  __int64 v12; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v15; // [rsp+50h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 6);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v11);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 112LL))(v3, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v10 = 0LL;
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, v14) >= 0 )
    {
      v8 = v15;
      v12 = v15;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
      if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 160LL))(v8, &v13) >= 0
        && (!v7 || v13 < v6) )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v10, &v12);
        v6 = v13;
        v7 = v10;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v12);
    }
    if ( v7 )
    {
      v10 = 0LL;
      *a2 = v7;
    }
    v5 = 0;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v11);
  return v5;
}
