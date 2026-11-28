/*
 * XREFs of ?OnSettingChanged@JointResize@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1803DBD00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsJointResizeEnabled@JointResize@@AEAA_NXZ @ 0x180100BC8 (-IsJointResizeEnabled@JointResize@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::OnSettingChanged(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 5 )
  {
    v3 = a1 - 80;
    if ( JointResize::IsJointResizeEnabled((JointResize *)(a1 - 80)) )
    {
      if ( v3 )
        v4 = a1 - 16;
      else
        v4 = 0LL;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 48), v4);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 414LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)v5);
        return v6;
      }
    }
    else
    {
      if ( v3 )
        v9 = a1 - 16;
      else
        v9 = 0LL;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), v9);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 418LL;
        goto LABEL_8;
      }
    }
  }
  return 0LL;
}
