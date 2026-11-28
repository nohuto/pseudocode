/*
 * XREFs of ?GetAnimationParameters@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAA?AUMultitaskingViewAnimationParameters@MultitaskingViewAnimationCoordinatorBase@@XZ @ 0x180013CD0
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?GetAnimationTelemetryGuid@SnapAssistViewInvocationAnimationCoordinator@@UEAA?AU_GUID@@XZ @ 0x1801A5520 (-GetAnimationTelemetryGuid@SnapAssistViewInvocationAnimationCoordinator@@UEAA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

struct _GUID *__fastcall SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::GetAnimationParameters(
        SnapAssistViewInvocationAnimationCoordinator *a1,
        struct _GUID *a2)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  struct _GUID *(__fastcall *v6)(SnapAssistViewInvocationAnimationCoordinator *__hidden, struct _GUID *__return_ptr __struct_ptr); // rax
  struct _GUID *AnimationTelemetryGuid; // rax
  struct _GUID v8; // xmm0
  struct _GUID *result; // rax
  struct _GUID v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = xmmword_18077E800;
  *a2 = (struct _GUID)MultitaskingViewInvocationAnimationCoordinator::animationParameters;
  v4 = xmmword_18077E810;
  a2[1] = (struct _GUID)v3;
  v5 = xmmword_18077E820;
  a2[2] = (struct _GUID)v4;
  a2[3] = (struct _GUID)v5;
  v6 = *(struct _GUID *(__fastcall **)(SnapAssistViewInvocationAnimationCoordinator *__hidden, struct _GUID *__return_ptr __struct_ptr))(*(_QWORD *)a1 + 168LL);
  if ( v6 == SnapAssistViewInvocationAnimationCoordinator::GetAnimationTelemetryGuid )
    AnimationTelemetryGuid = SnapAssistViewInvocationAnimationCoordinator::GetAnimationTelemetryGuid(a1, &v10);
  else
    AnimationTelemetryGuid = v6(a1, &v10);
  v8 = *AnimationTelemetryGuid;
  result = a2;
  *a2 = v8;
  return result;
}
