/*
 * XREFs of ?HandleSwitchToView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1804FF660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SurfaceHubPositioner::HandleSwitchToView(SurfaceHubPositioner *this, struct IApplicationView *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 424) )
  {
    v2 = -2147418113;
    v3 = 198LL;
    v4 = 2147549183LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)v4);
    return v2;
  }
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 32LL))(a2);
  v2 = v6;
  if ( v6 < 0 )
  {
    v4 = (unsigned int)v6;
    v3 = 199LL;
    goto LABEL_3;
  }
  return 0LL;
}
