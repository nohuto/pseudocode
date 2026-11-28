/*
 * XREFs of ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180524F28
 * Callers:
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180219314 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CClsidFlagChecker@@QEAA@PEBU_GUID@@W4EnumCLSIDHive@0@@Z @ 0x180524B58 (--0CClsidFlagChecker@@QEAA@PEBU_GUID@@W4EnumCLSIDHive@0@@Z.c)
 *     ??1CClsidFlagChecker@@QEAA@XZ @ 0x180524B90 (--1CClsidFlagChecker@@QEAA@XZ.c)
 *     ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x18052528C (-IsSet@CClsidFlagChecker@@QEAAJPEBG@Z.c)
 *     ?_FCMEnabled@@YA_NXZ @ 0x180525330 (-_FCMEnabled@@YA_NXZ.c)
 */

__int64 __fastcall InitializeFileHandlerWithStream(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        GUID *a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int v11; // r15d
  unsigned int v12; // r14d
  int v13; // ebx
  int v14; // eax
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-39h] BYREF
  __int64 v17; // [rsp+48h] [rbp-31h] BYREF
  __int64 v18; // [rsp+50h] [rbp-29h] BYREF
  __int64 v19; // [rsp+58h] [rbp-21h] BYREF
  GUID v20[2]; // [rsp+60h] [rbp-19h] BYREF

  v6 = *a1;
  v18 = 0LL;
  v17 = 0LL;
  v11 = (*v6)(a1, &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f, &v17);
  if ( v11 >= 0 )
    goto LABEL_5;
  if ( (a6 & 1) == 0 )
    v11 = (**a1)(a1, &GUID_00000109_0000_0000_c000_000000000046, &v18);
  if ( v11 >= 0 )
  {
LABEL_5:
    CClsidFlagChecker::CClsidFlagChecker(v20, a3, 0);
    v12 = a5;
    if ( (a6 & 2) == 0 )
    {
      if ( (a5 & 3) == 0 )
        goto LABEL_10;
      v12 = a5 | 0x10000;
      if ( !CClsidFlagChecker::IsSet((CClsidFlagChecker *)v20, L"ManualSafeSave") )
        v12 = a5 & 0xFFFEFFFF;
    }
    if ( (v12 & 3) != 0 )
    {
LABEL_13:
      if ( !CClsidFlagChecker::IsSet((CClsidFlagChecker *)v20, L"EnableShareDenyWrite") )
        v12 = v12 & 0xFFFFFF8F | 0x20;
LABEL_15:
      v16 = a2;
      if ( a2 )
      {
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
        v19 = 0LL;
        if ( (**v16)(v16, &GUID_03c9c2d0_c8de_47f9_ac21_7bac92c55793, &v19) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, HIWORD(v12) & 1);
        if ( v19 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      else
      {
        v13 = 0;
        if ( _FCMEnabled() && (a6 & 8) != 0 )
        {
          v13 = 1;
          if ( (a6 & 0x10) != 0 )
            v13 = 17;
        }
        v11 = SHManagedCreateStreamOnFile(a4, v12, 0LL, 0LL, 0LL, v13, &v16);
      }
      if ( v11 >= 0 )
      {
        if ( v17 )
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v16, v12);
        else
          v14 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v18 + 40LL))(
                  v18,
                  v16);
        v11 = v14;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
      CClsidFlagChecker::~CClsidFlagChecker((CClsidFlagChecker *)v20);
      goto LABEL_31;
    }
LABEL_10:
    if ( !CClsidFlagChecker::IsSet((CClsidFlagChecker *)v20, L"EnableShareDenyNone") )
      v12 = v12 & 0xFFFFFF8F | 0x40;
    if ( (v12 & 3) == 0 )
      goto LABEL_15;
    goto LABEL_13;
  }
LABEL_31:
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  return (unsigned int)v11;
}
