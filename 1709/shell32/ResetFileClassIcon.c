/*
 * XREFs of ResetFileClassIcon @ 0x1803BFD4C
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802306B4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x180012EE0 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x1800A20A0 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall ResetFileClassIcon(int a1)
{
  RTL_SRWLOCK *v2; // rax
  CByteHashTable *v3; // rcx
  RTL_SRWLOCK *v4; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( VerifyFileClassTableIsCurrent() )
  {
    v2 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    AcquireSRWLockExclusive(v2);
    v5[0] = lambda_1d84ae30618d9431af9ee0287447b3f6_::_lambda_invoker_cdecl_;
    v3 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v5[1] = a1 + 1;
    CByteHashTable::EnumCallback(
      v3,
      (__int64 (__fastcall *)(const unsigned __int8 *, __int64, const unsigned __int8 *, __int64, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
      v5);
    v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    ReleaseSRWLockExclusive(v4);
  }
}
