/*
 * XREFs of _lambda_d1cca8655fd6f65915601d3a38cdc8b0_::operator() @ 0x18054D000
 * Callers:
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z @ 0x180039300 (-GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x18005D72C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d1cca8655fd6f65915601d3a38cdc8b0_::operator()(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 *v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 192LL))(a2, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 95LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( v10
    && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 24LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 24LL),
         a2,
         **(_QWORD **)(a1 + 8)) )
  {
    v8 = (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 120LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 24LL),
           a2,
           0LL)
       ? *(__int64 **)(a1 + 16)
       : *(__int64 **)(a1 + 24);
    if ( !*v8 )
      goto LABEL_15;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)*v8 + 160LL))(*v8, &v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 107LL;
      goto LABEL_3;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)a2 + 160LL))(a2, &v12);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 110LL;
      goto LABEL_3;
    }
    if ( v12 > v11 )
LABEL_15:
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(v8, a2);
  }
  return 0LL;
}
