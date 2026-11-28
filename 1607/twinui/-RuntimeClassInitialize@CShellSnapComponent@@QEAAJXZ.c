/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x18010209C
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180161408 (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180068D78 (-CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006A868 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::RuntimeClassInitialize(CShellSnapComponent *this)
{
  void **v1; // rsi
  const struct _GUID *v3; // rcx
  int Instance; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rbx
  const struct _GUID *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v12; // rdx
  int v13[4]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v14; // [rsp+30h] [rbp-88h]
  GUID v15; // [rsp+40h] [rbp-78h]
  __int128 v16; // [rsp+50h] [rbp-68h]
  GUID v17; // [rsp+60h] [rbp-58h]
  void *v18; // [rsp+70h] [rbp-48h]
  __int64 v19; // [rsp+78h] [rbp-40h]
  GUID v20; // [rsp+80h] [rbp-38h]
  __int64 v21; // [rsp+90h] [rbp-28h]
  __int64 v22; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v1 = (void **)((char *)this + 136);
  v3 = (const struct _GUID *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
  }
  Instance = CSnapAssistController_CreateInstance(v3, v1);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v12 = 94LL;
    goto LABEL_12;
  }
  v6 = (__int64 *)((char *)this + 192);
  v7 = (const struct _GUID *)*((_QWORD *)this + 24);
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v7->Data1 + 16LL))(v7);
  }
  v8 = SnapServiceProvider_CreateInstance(v7, (void **)this + 24);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v18 = *v1;
    *(GUID *)v13 = GUID_6050560d_d11a_46ce_b59f_0418ada0b335;
    v19 = 0LL;
    v10 = *v6;
    v15 = GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
    v21 = v10;
    v22 = 0LL;
    v14 = 0LL;
    v17 = GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33;
    v16 = 0LL;
    v20 = GUID_fff59320_db70_4865_8fed_8b502d692f12;
    Instance = CImmersiveShellComponent::RegisterServiceInformation(
                 (CShellSnapComponent *)((char *)this + 16),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)v13,
                 4u);
    v5 = Instance;
    if ( Instance >= 0 )
      return v5;
    v12 = 104LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
