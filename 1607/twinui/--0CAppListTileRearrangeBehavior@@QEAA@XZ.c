/*
 * XREFs of ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x1803F9794
 * Callers:
 *     ??$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1803F5D78 (--$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRearr.c)
 * Callees:
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x1803E7B70 (--0CRearrangeBehavior@@QEAA@XZ.c)
 */

CAppListTileRearrangeBehavior *__fastcall CAppListTileRearrangeBehavior::CAppListTileRearrangeBehavior(
        CAppListTileRearrangeBehavior *this)
{
  CRearrangeBehavior::CRearrangeBehavior(this);
  *(_QWORD *)this = &CAppListTileRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_QWORD *)this + 2) = &CAppListTileRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 0;
  *(_QWORD *)((char *)this + 156) = 0LL;
  return this;
}
