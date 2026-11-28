/*
 * XREFs of ?RuntimeClassInitialize@JointResize@@QEAAJXZ @ 0x180100FAC
 * Callers:
 *     ??$MakeAndInitialize@VJointResize@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180199F54 (--$MakeAndInitialize@VJointResize@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180191068 (-JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::RuntimeClassInitialize(JointResize *this)
{
  void **v1; // rbx
  const struct _GUID *v3; // rcx
  int Instance; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (void **)((char *)this + 192);
  v3 = (const struct _GUID *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
  }
  Instance = JointResizeAcc_CreateInstance(v3, v1);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v7 = 122LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)Instance,
      v8[0]);
    return v5;
  }
  *(GUID *)v8 = GUID_242a95a9_8d6c_4974_a5da_d9b6c9e619b8;
  v9 = 0LL;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (JointResize *)((char *)this + 16),
               (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
               1u);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v7 = 123LL;
    goto LABEL_8;
  }
  return v5;
}
