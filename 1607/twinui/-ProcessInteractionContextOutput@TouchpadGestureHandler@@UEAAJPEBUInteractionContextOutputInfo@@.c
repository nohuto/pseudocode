/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18053DFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x18053E1EC (-_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z.c)
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ @ 0x18053E318 (-_CancelGesture@TouchpadGestureHandler@@AEAAXXZ.c)
 *     ?_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x18053E3BC (-_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x18053E498 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4GestureType@@H@Z @ 0x18053E594 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4GestureType@@H@Z.c)
 *     ?_IsMachineLocked@TouchpadGestureHandler@@AEBA_NXZ @ 0x18053E5B4 (-_IsMachineLocked@TouchpadGestureHandler@@AEBA_NXZ.c)
 *     ?_PassesStartGestureSwipeThreshold@TouchpadGestureHandler@@AEAA_NHH@Z @ 0x18053E5F4 (-_PassesStartGestureSwipeThreshold@TouchpadGestureHandler@@AEAA_NHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x18053E670 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        const struct INTERACTION_CONTEXT_OUTPUT *a3)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  int v8; // eax
  int GestureType; // eax
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  if ( *(_DWORD *)a3 == 1 )
  {
    if ( *((_DWORD *)this + 10)
      || TouchpadGestureHandler::_IsMachineLocked(this)
      || !TouchpadGestureHandler::_PassesStartGestureSwipeThreshold(this, (int)*((float *)a3 + 10), *(_DWORD *)a2)
      && !TouchpadGestureHandler::_PassesStartGestureSwipeThreshold(this, (int)*((float *)a3 + 11), *(_DWORD *)a2) )
    {
      if ( *((_DWORD *)this + 10) )
      {
        if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
        {
          TouchpadGestureHandler::_FinishGesture(
            this,
            a2,
            (int)*((float *)a3 + 5),
            (int)*((float *)a3 + 6),
            (int)*((float *)this + 6),
            (int)*((float *)this + 7));
        }
        else if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
        {
          TouchpadGestureHandler::_CancelGesture(this);
        }
        else if ( TouchpadGestureHandler::_AreAllPointersInContact(this, *((_DWORD *)a2 + 1)) )
        {
          LOBYTE(v6) = 1;
          wil::details::ReportUsageToService(
            6668147LL,
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::GetFeaturePropertyCache'::`2'::data,
            v6,
            3);
          if ( GetTickCount64() > *((_QWORD *)this + 2) + 100LL )
            *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a3 + 60);
          v13 = 0LL;
          v7 = *((_QWORD *)this + 6);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 *((unsigned int *)this + 10),
                 &v13);
          if ( v8 >= 0 )
          {
            if ( v13 )
            {
              GestureType = TouchpadGestureHandler::_GetGestureType(v13, *(unsigned int *)a2);
              if ( GestureType
                && GestureType != *((_DWORD *)this + 10)
                && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10) )
              {
                TouchpadGestureHandler::_CancelGesture(this);
                TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
              }
              else
              {
                TouchpadGestureHandler::_ContinueGesture(
                  this,
                  a2,
                  (int)*((float *)a3 + 5),
                  (int)*((float *)a3 + 6),
                  (int)*((float *)this + 6),
                  (int)*((float *)this + 7));
              }
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x55,
              (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
              (const char *)(unsigned int)v8);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
        else
        {
          *((_QWORD *)this + 2) = GetTickCount64();
        }
      }
    }
    else
    {
      TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
    }
  }
  return 0LL;
}
