/*
 * XREFs of ResetFileClassIcon @ 0x18044DEDC
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802DD0CC (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800C893C (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x18025BE0C (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 */

void __fastcall ResetFileClassIcon(int a1)
{
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // rax
  CByteHashTable *v4; // rcx
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( VerifyFileClassTablesAreCurrent() )
  {
    v3 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v2);
    AcquireSRWLockExclusive(v3);
    v7[0] = lambda_1d84ae30618d9431af9ee0287447b3f6_::_lambda_invoker_cdecl_;
    v4 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v7[1] = a1 + 1;
    CByteHashTable::EnumCallback(
      v4,
      (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
      v7);
    v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v5);
    ReleaseSRWLockExclusive(v6);
  }
}
