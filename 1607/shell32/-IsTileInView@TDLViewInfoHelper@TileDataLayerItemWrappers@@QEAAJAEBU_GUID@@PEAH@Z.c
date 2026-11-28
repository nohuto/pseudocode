/*
 * XREFs of ?IsTileInView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@PEAH@Z @ 0x1805648F4
 * Callers:
 *     _lambda_2698cd8b5c0383125260eb3aaa5e002a_::operator() @ 0x180572564 (_lambda_2698cd8b5c0383125260eb3aaa5e002a_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::IsTileInView(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        const struct _GUID *a2,
        int *a3)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0;
  v3 = *((_QWORD *)this + 21);
  *(struct _GUID *)v7 = *a2;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 120LL))(v3, v7);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x472,
    (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
