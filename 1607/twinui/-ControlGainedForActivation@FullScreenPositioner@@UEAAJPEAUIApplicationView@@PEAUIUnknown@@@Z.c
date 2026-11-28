/*
 * XREFs of ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1803811C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180102D50 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FullScreenPositioner::ControlGainedForActivation(
        FullScreenPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int DetailsForActivation; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown v12; // [rsp+48h] [rbp+20h] BYREF

  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           this,
                           (struct IApplicationView *)a3,
                           &v12,
                           0LL);
  v5 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v6 = 280LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return v5;
  }
  if ( ((__int64)v12.__vftable & 1) != 0 )
    return 0LL;
  if ( ((__int64)v12.__vftable & 2) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 32LL))(a2);
    if ( v8 >= 0 )
      return 0LL;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v8);
  }
  DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 200LL))(
                           a2,
                           1LL);
  v5 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v6 = 291LL;
    goto LABEL_3;
  }
  v9 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 328LL))(a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x124,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  return 0LL;
}
