/*
 * XREFs of ?_SetApplicationPos@CApplicationManager@@AEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAXW4APPLICATION_VIEW_CLOAK_TYPE@@@Z @ 0x18007C65C
 * Callers:
 *     ?SetCloak@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@HW4APPLICATION_VIEW_CLOAK_TYPE@@@Z @ 0x18007B540 (-SetCloak@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@HW4APPLICATION_VIEW_CLOAK_TYPE@@@.c)
 *     ?SetApplicationPosSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAX@Z @ 0x1802912F0 (-SetApplicationPosSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW.c)
 * Callees:
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ @ 0x180060A30 (-IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ.c)
 *     ?_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@PEAUIImmersiveApplication@@PEAUIImmersiveApplicationInternal@@@Z @ 0x18007C564 (-_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_.c)
 *     ?IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180099170 (-IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CApplicationManager::_SetApplicationPos(
        __int64 a1,
        struct IImmersiveApplication *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6)
{
  IUnknown *v9; // rcx
  __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // r15
  int v13; // ebx
  __int64 (__fastcall *v14)(CImmersiveApp *__hidden, struct IImmersiveApplication *, int *); // rax
  CImmersiveApp *v15; // rcx
  signed int Site; // ebx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, IUnknown **); // rcx
  int v18; // ecx
  void *v19; // rcx
  IUnknown *v20; // rcx
  char v22; // al
  int v23; // [rsp+28h] [rbp-59h]
  __int64 v24; // [rsp+30h] [rbp-51h]
  __int64 v25; // [rsp+48h] [rbp-39h]
  CImmersiveApp *v26; // [rsp+68h] [rbp-19h] BYREF
  __int64 v27; // [rsp+70h] [rbp-11h]
  struct IImmersiveApplication *v28; // [rsp+78h] [rbp-9h]
  __int64 v29; // [rsp+80h] [rbp-1h]
  __int64 v30; // [rsp+88h] [rbp+7h]
  __int64 v31; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+4Fh]
  void *ppv; // [rsp+D8h] [rbp+57h] BYREF
  IUnknown *punk; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v35; // [rsp+E8h] [rbp+67h]

  v35 = a3;
  v29 = -2LL;
  punk = 0LL;
  v28 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 8LL))(a2);
  v9 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
  }
  punk = 0LL;
  v30 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( *(_QWORD *)(a1 + 576) )
  {
    while ( 1 )
    {
      v31 = 0LL;
      v12 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 8 * v11);
      v27 = v12;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v13 = -1;
      v26 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, CImmersiveApp **))v12)(
             v12,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v26) >= 0 )
      {
        v14 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IImmersiveApplication *, int *))(*(_QWORD *)v26 + 104LL);
        if ( v14 == CImmersiveApp::IsEqualByApp )
          CImmersiveApp::IsEqualByApp(v26, a2, (int *)&ppv);
        else
          v14(v26, a2, (int *)&ppv);
        v13 = ((_DWORD)ppv != 0) - 1;
      }
      v15 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !v13 )
        break;
      if ( (unsigned __int64)++v11 >= *(_QWORD *)(a1 + 576) )
        goto LABEL_32;
    }
    v10 = v11;
    Site = 0;
  }
  else
  {
LABEL_32:
    Site = -2147319765;
  }
  if ( Site >= 0 )
  {
    v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(*(_QWORD *)(a1 + 568) + 8 * v10);
    Site = (**v17)(v17, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &punk);
  }
  if ( a2 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( Site >= 0 )
  {
    ppv = 0LL;
    Site = IUnknown_GetSite(punk, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv);
    if ( Site < 0 )
      goto LABEL_24;
    v18 = 0;
    if ( (a4 & 0x30) == 0 )
      goto LABEL_23;
    v22 = -CIAMGlobals::IsCalledOnIAMThread(0LL);
    Site = v22 == 0 ? 0x8001010E : 0;
    if ( v22 )
    {
      if ( (a4 & 0x30) != 0 && (((a4 & 0x30) - 1LL) & a4 & 0x30) == 0 )
      {
        v18 = (a4 & 0x10) != 0 ? 1 : 8;
        a4 &= 0xFFFFFFCF;
LABEL_23:
        LODWORD(v25) = a6;
        LODWORD(v24) = *(_DWORD *)(a1 + 752);
        Site = CApplicationManager::_SetViewPositionHelper(
                 (CApplicationManager *)a1,
                 0LL,
                 v35,
                 0LL,
                 a4,
                 v24,
                 a5,
                 0LL,
                 v25,
                 v18,
                 (__int64)a2,
                 (__int64)punk);
        goto LABEL_24;
      }
      Site = -2147024809;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDCC,
        (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)Site,
        v23);
    }
LABEL_24:
    v19 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  v20 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v20->Release)(v20);
  }
  return (unsigned int)Site;
}
