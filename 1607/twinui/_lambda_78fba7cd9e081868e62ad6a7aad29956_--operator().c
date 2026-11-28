/*
 * XREFs of _lambda_78fba7cd9e081868e62ad6a7aad29956_::operator() @ 0x1803DAE6C
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_78fba7cd9e081868e62ad6a7aad29956_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803DBDB0 (-Run@-$CTaskWrapper@AEAV_lambda_78fba7cd9e081868e62ad6a7aad29956_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802729F8 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z @ 0x1803DB1A0 (-CalculatePointFromRect@JointResize@@AEAA-AUtagPOINT@@UtagRECT@@@Z.c)
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1803DB3BC (-CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z.c)
 *     ?InitDropFeedback@JointResize@@AEAAJH@Z @ 0x1803DB600 (-InitDropFeedback@JointResize@@AEAAJH@Z.c)
 *     ?InitDropFeedback@JointResize@JointResizeTelemetry@@QEAAXXZ @ 0x1803DB884 (-InitDropFeedback@JointResize@JointResizeTelemetry@@QEAAXXZ.c)
 *     ?UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z @ 0x1803DBE80 (-UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z.c)
 *     ?UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z @ 0x1803DBFB0 (-UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z.c)
 *     ?UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z @ 0x1803DBFD8 (-UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z.c)
 */

__int64 __fastcall lambda_78fba7cd9e081868e62ad6a7aad29956_::operator()(struct tagRECT *a1, int a2)
{
  JointResize *v3; // rcx
  int inited; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  JointResize *v8; // rcx
  JointResize *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  JointResize *v14; // rcx
  bool v15; // sf
  JointResize *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagRECT v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v22; // [rsp+60h] [rbp+20h] BYREF
  struct tagRECT v23; // [rsp+68h] [rbp+28h] BYREF

  v3 = *(JointResize **)&a1->left;
  if ( !*((_BYTE *)v3 + 200) )
    return 2147947423LL;
  inited = JointResize::InitDropFeedback(v3, a2);
  v6 = inited;
  if ( inited >= 0 )
  {
    JointResizeTelemetry::JointResize::InitDropFeedback((JointResizeTelemetry::JointResize *)(*(_QWORD *)&a1->left
                                                                                            + 400LL));
    v8 = *(JointResize **)&a1->left;
    v20 = a1[1];
    inited = JointResize::UpdateDropFeedback(v8, &v20);
    v6 = inited;
    if ( inited < 0 )
    {
      v7 = 244LL;
      goto LABEL_5;
    }
    v9 = *(JointResize **)&a1->left;
    v20 = a1[1];
    v10 = (_QWORD *)JointResize::CalculatePointFromRect(v9, &v23);
    *(_QWORD *)(v11 + 256) = *v10;
    v12 = *(_QWORD *)&a1->left;
    if ( *(_QWORD *)(*(_QWORD *)&a1->left + 144LL) )
    {
      v13 = *(_QWORD *)(v12 + 144);
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
      JointResize::UpdateGhostDivider(*(JointResize **)&a1->left, *(struct tagPOINT *)(*(_QWORD *)&a1->left + 256LL));
    }
    else
    {
      JointResize::CreateGhostDivider(v12, 2LL, a1[2].left != 10);
    }
    v14 = *(JointResize **)&a1->left;
    v22 = 0LL;
    v15 = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>((_QWORD *)v14 + 22, &v22) < 0;
    v16 = *(JointResize **)&a1->left;
    if ( v15 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LONG *, struct tagRECT *))(**((_QWORD **)v16 + 22) + 256LL))(
              *((_QWORD *)v16 + 22),
              *((_QWORD *)v16 + 20),
              &v23.right,
              &v23);
      v6 = v17;
      if ( v17 < 0 )
      {
        v18 = 274LL;
        goto LABEL_18;
      }
      JointResize::UpdateSizeConstraints(
        *(JointResize **)&a1->left,
        *(struct tagSIZE *)&v23.right,
        *(struct tagSIZE *)&v23.left);
    }
    else
    {
      *((_BYTE *)v16 + 201) = 1;
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)&a1->left + 176LL) + 280LL))(*(_QWORD *)(*(_QWORD *)&a1->left + 176LL));
      v6 = v17;
      if ( v17 < 0 )
      {
        v18 = 267LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_21;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)&a1->left + 192LL) + 24LL))(*(_QWORD *)(*(_QWORD *)&a1->left + 192LL));
    v6 = 0;
LABEL_21:
    v19 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return v6;
  }
  v7 = 242LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
    (const char *)(unsigned int)inited);
  return v6;
}
