/*
 * XREFs of ResetFileClassIcon @ 0x18042E158
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18027CFD0 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180020440 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800BB5E8 (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall ResetFileClassIcon(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  RTL_SRWLOCK *v5; // rax
  CByteHashTable *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  RTL_SRWLOCK *v10; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( VerifyFileClassTablesAreCurrent() )
  {
    v5 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v3, v2, v4);
    AcquireSRWLockExclusive(v5);
    v11[0] = sub_18042DF00;
    v6 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v11[1] = a1 + 1;
    CByteHashTable::EnumCallback(
      v6,
      (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
      v11);
    v10 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v8, v7, v9);
    ReleaseSRWLockExclusive(v10);
  }
}
