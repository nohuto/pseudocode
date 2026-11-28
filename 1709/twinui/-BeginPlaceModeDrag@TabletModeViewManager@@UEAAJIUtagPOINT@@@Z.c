/*
 * XREFs of ?BeginPlaceModeDrag@TabletModeViewManager@@UEAAJIUtagPOINT@@@Z @ 0x180424280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::BeginPlaceModeDrag(
        TabletModeViewManager *this,
        unsigned int pointerId,
        tagPOINT ptStart)
{
  __int64 v4; // rcx
  HRESULT v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int x; // [rsp+30h] [rbp+8h] BYREF
  int y; // [rsp+34h] [rbp+Ch]

  x = ptStart.x;
  v4 = *(_QWORD *)&this->gap10;
  y = ptStart.y;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 40LL))(v4, &x);
  if ( v6 < 0 )
  {
    v7 = 356;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      v6);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parrayT + 72LL))(this->_rgPublish._parrayT);
  if ( v6 < 0 )
  {
    v7 = 357;
    goto LABEL_3;
  }
  if ( !pointerId )
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parrayT + 80LL))(this->_rgPublish._parrayT);
  return 0LL;
}
