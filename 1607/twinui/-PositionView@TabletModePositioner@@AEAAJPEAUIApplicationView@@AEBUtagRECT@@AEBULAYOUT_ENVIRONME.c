/*
 * XREFs of ?PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONMENT_DETAILS@@PEAUIApplicationViewOperation@@@Z @ 0x180058614
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::PositionView(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        const struct tagRECT *a3,
        const RECT *a4,
        struct IApplicationViewOperation *a5)
{
  struct IApplicationViewOperation *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  RECT v13; // xmm0
  int v14[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( EqualRect(a3, a4) )
  {
    v6 = a5;
    v7 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)a5 + 24LL))(a5, 3LL);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_3;
    v12 = 2259LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v7,
      v14[0]);
    return v8;
  }
  v13 = *a3;
  v6 = a5;
  *(RECT *)v14 = v13;
  v7 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, int *))(*(_QWORD *)a5 + 32LL))(a5, v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 2264LL;
    goto LABEL_6;
  }
  v7 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)a5 + 24LL))(a5, 4LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 2265LL;
    goto LABEL_6;
  }
  v7 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)a5 + 40LL))(a5, 3LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 2266LL;
    goto LABEL_6;
  }
LABEL_3:
  v9 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v6 + 48LL))(v6, 1LL);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8DD,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v9,
    v14[0]);
  return v10;
}
