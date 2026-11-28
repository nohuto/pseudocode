/*
 * XREFs of ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180502520
 * Callers:
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180254C08 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 *     ?InitializeFileHandlerWithStreamEx@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x18047C4C4 (-InitializeFileHandlerWithStreamEx@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHAND.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ??0CClsidFlagChecker@@QEAA@PEBU_GUID@@W4EnumCLSIDHive@0@@Z @ 0x1801929EC (--0CClsidFlagChecker@@QEAA@PEBU_GUID@@W4EnumCLSIDHive@0@@Z.c)
 *     ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x180192A18 (-IsSet@CClsidFlagChecker@@QEAAJPEBG@Z.c)
 *     ??1CClsidFlagChecker@@QEAA@XZ @ 0x180192ABC (--1CClsidFlagChecker@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FCMEnabled@@YA_NXZ @ 0x18050276C (-_FCMEnabled@@YA_NXZ.c)
 */

__int64 __fastcall InitializeFileHandlerWithStream(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        GUID *a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int StreamOnFile; // edi
  unsigned int v12; // ebx
  int v13; // eax
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  __int64 v17; // [rsp+50h] [rbp-19h] BYREF
  __int64 v18; // [rsp+58h] [rbp-11h] BYREF
  HKEY v19[5]; // [rsp+60h] [rbp-9h] BYREF

  v6 = *a1;
  v18 = 0LL;
  v17 = 0LL;
  StreamOnFile = (*v6)(a1, &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f, &v17);
  if ( StreamOnFile >= 0 )
    goto LABEL_5;
  if ( (a6 & 1) == 0 )
    StreamOnFile = (**a1)(a1, &GUID_00000109_0000_0000_c000_000000000046, &v18);
  if ( StreamOnFile >= 0 )
  {
LABEL_5:
    CClsidFlagChecker::CClsidFlagChecker((GUID *)v19, a3, 0);
    v12 = a5;
    if ( (a6 & 2) == 0 )
    {
      if ( (a5 & 3) == 0 )
        goto LABEL_10;
      v12 = a5 | 0x10000;
      if ( !CClsidFlagChecker::IsSet(v19, L"ManualSafeSave") )
        v12 = a5 & 0xFFFEFFFF;
    }
    if ( (v12 & 3) != 0 )
    {
LABEL_13:
      if ( !CClsidFlagChecker::IsSet(v19, L"EnableShareDenyWrite") )
        v12 = v12 & 0xFFFFFF8F | 0x20;
LABEL_15:
      v15 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        v16 = 0LL;
        if ( (**v15)(v15, &GUID_03c9c2d0_c8de_47f9_ac21_7bac92c55793, &v16) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, HIWORD(v12) & 1);
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      else
      {
        _FCMEnabled();
        StreamOnFile = SHManagedCreateStreamOnFile(a4, v12, 0LL);
      }
      if ( StreamOnFile >= 0 )
      {
        if ( v17 )
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v15, v12);
        else
          v13 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v18 + 40LL))(
                  v18,
                  v15);
        StreamOnFile = v13;
      }
      ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v15);
      CClsidFlagChecker::~CClsidFlagChecker((CClsidFlagChecker *)v19);
      goto LABEL_27;
    }
LABEL_10:
    if ( !CClsidFlagChecker::IsSet(v19, L"EnableShareDenyNone") )
      v12 = v12 & 0xFFFFFF8F | 0x40;
    if ( (v12 & 3) == 0 )
      goto LABEL_15;
    goto LABEL_13;
  }
LABEL_27:
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  return (unsigned int)StreamOnFile;
}
