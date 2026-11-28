/*
 * XREFs of ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D7E60
 * Callers:
 *     _lambda_1225476409b261e529629d1814a46045_::operator() @ 0x1803B0770 (_lambda_1225476409b261e529629d1814a46045_--operator().c)
 * Callees:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18005FF18 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1804D7D68 (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 */

__int64 __fastcall IconLayoutEngine::LogIconMove(
        IconLayoutEngine *this,
        int a2,
        struct tagPOINT *a3,
        struct tagPOINT *a4,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  bool v12; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v9 = IconLayoutEngine::PhysicalToGridPosition(this, a3, (struct IconGridPosition *)v14, &v12);
  if ( v9 < 0 )
  {
    v10 = 566LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = IconLayoutEngine::PhysicalToGridPosition(this, a4, (struct IconGridPosition *)v13, &v12);
  if ( v9 < 0 )
  {
    v10 = 570LL;
    goto LABEL_3;
  }
  DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
    a5,
    a2,
    a3,
    (const struct IconGridPosition *)v14,
    a4,
    (const struct IconGridPosition *)v13,
    v12);
  return 0LL;
}
