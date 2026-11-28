/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800C5A84
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18010A920 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B524 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x1800C5B74 (--$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGl.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GlobalRudeWindowNotifications_CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  int v5; // eax
  int CanCastTo; // ebx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  void *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+40h] [rbp+8h] BYREF
  void *v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = a1;
  *a3 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((__int64 *)&v16);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
         &v16,
         &v15);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 79LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      (const char *)v11,
      -2);
    goto LABEL_9;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v16;
    *a3 = v16;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_a240bbbd_d294_480c_8d38_3786056363f1) )
    {
      *a3 = v16;
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v8, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413) )
    {
      *a3 = (void *)v9;
LABEL_6:
      CanCastTo = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), a2, a3);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( CanCastTo < 0 )
  {
    v11 = (unsigned int)CanCastTo;
    v12 = 80LL;
    goto LABEL_16;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((__int64 *)&v16);
  return (unsigned int)CanCastTo;
}
