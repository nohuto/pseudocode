/*
 * XREFs of ?InitializeFileHandlerWithFile@@YAJPEAUIUnknown@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180524E1C
 * Callers:
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180219314 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall InitializeFileHandlerWithFile(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        unsigned int a3,
        char a4)
{
  int v8; // esi
  int v9; // eax
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF

  v8 = (**a1)(a1, &GUID_b7d14566_0509_4cce_a71f_0a554233bd9b, &v12);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, a2, a3);
    v10 = v12;
LABEL_6:
    v8 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return (unsigned int)v8;
  }
  if ( (a4 & 4) == 0 )
  {
    v8 = (**a1)(a1, &GUID_0000010b_0000_0000_c000_000000000046, &v13);
    if ( v8 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, a2, a3);
      v10 = v13;
      goto LABEL_6;
    }
  }
  return (unsigned int)v8;
}
