/*
 * XREFs of ?_IsMachineLocked@TouchpadGestureHandler@@AEBA_NXZ @ 0x18053E5B4
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18053DFC0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180373548 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

char __fastcall TouchpadGestureHandler::_IsMachineLocked(
        TouchpadGestureHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // eax
  char v5; // cl
  TouchpadGestureHandler *v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = this;
  v4 = wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKSCREEN_ACTIVE, (char *)&v7, &v8, a4);
  v5 = 0;
  if ( v4 < 0 || v8 )
    return 1;
  return v5;
}
