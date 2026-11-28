/*
 * XREFs of ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x180490F64
 * Callers:
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x18048DAA0 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x180490D48 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateChangeRecordArray @ 0x18050C538 (CreateChangeRecordArray.c)
 *     CreateItemKeyArray @ 0x18050C5D0 (CreateItemKeyArray.c)
 */

__int64 __fastcall CFilterTask::_PushBatchToView(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  BOOL v9[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF

  *(_QWORD *)v9 = 0LL;
  result = CreateChangeRecordArray(*(_QWORD *)(a1 + 96), a1 + 136, a3, v9);
  if ( (int)result >= 0 )
  {
    if ( (int)CreateItemKeyArray(a3, 1LL, &v11) >= 0 )
    {
      if ( (int)CreateItemKeyArray(a4, 1LL, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _DWORD, const GUID *))(**(_QWORD **)(a1 + 72) + 32LL))(
          *(_QWORD *)(a1 + 72),
          a2,
          v11,
          v10,
          *(_QWORD *)v9,
          0LL,
          0,
          &FOLDERTYPEID_Generic);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
  }
  return result;
}
